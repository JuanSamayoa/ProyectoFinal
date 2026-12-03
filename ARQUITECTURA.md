# Documento de Arquitectura
## Sistema de Control de Compras - Supermercado

Autor: Juan Enrique Samayoa Reyes
Carnet: 9390-23-2010
Curso: Programacion I

---

## 1. Que es el proyecto

El sistema es una aplicacion de escritorio para la gestion de compras de un
supermercado, desarrollada en C++/CLI con Windows Forms y .NET Framework,
dentro de Visual Studio. El sistema permite administrar clientes, productos e
inventario, registrar ventas con carrito y pagos, gestionar usuarios con roles,
generar reportes y trabajar con archivos CSV de datos.

## 2. Requisito inicial y restricciones

El requerimiento inicial del proyecto incluia los siguientes puntos, sobre los
que el diseno arquitectonico se ajusto:

1. Las estructuras de datos (arrays unidimensionales o multidimensionales)
   deben ser desarrolladas por los estudiantes. No se permite el uso de otras
   clases ya existentes sobre las estructuras que ya estan definidas por el
   lenguaje de programacion (List, ArrayList, etc.). Se uso exclusivamente arrays
   manuales (array<T> en C#) creados y reciclados por el estudiante.
2. Cada archivo debe llevar encabezado con el autor, su nombre y el carnet, y
   comentarios en los metodos.
3. Eliminacion de archivos que no sean necesarios para el funcionamiento.
4. Los textos deben ir sin acentos (formato plano) para evitar problemas de
   codificacion / mojibake.
5. Se debe implementar encriptacion / desencriptacion de los archivos de datos.

## 3. Arquitectura del sistema

### 3.1 Stack tecnico

- Lenguaje: C++/CLI (C++ con ensamblado .NET Framework / CLR)
- Framework: .NET Framework con Windows Forms
- IDE: Visual Studio 2019 o superior
- Plataforma: x64 (recomendada)

### 3.2 Namespace y punto de entrada

- Namespace: ProyectoFinal
- Archivo: Source.cpp
- El entry point esta marcado con [STAThread]
- Inicializa Application::EnableVisualStyles() y
  Application::SetCompatibleTextRenderingDefault(false)
- Crea los formularios: UserLogin, HomeMenu, Clients, Users
- Ejecuta la aplicacion con Application::Run(userLogin)

### 3.3 Modulos de la aplicacion

| Modulo | Clase | Responsabilidad |
|---|---|---|
| Autenticacion | UserLogin | Login de usuario, validacion, roles, sesion unica |
| | UserManager | Carga de usuarios desde binario cifrado o CSV |
| | Usuario | Entidad de usuario (username, password, tipo, sesion) |
| Menu principal | HomeMenu | Menu MDI, navegacion entre modulos, reportes, carga/descarga |
| Clientes | Clients | CRUD de clientes sobre archivo CSV |
| | Cliente | Entidad de cliente |
| Inventario | Inventory | CRUD de productos e inventario, alerta de stock bajo |
| | Producto | Entidad de producto |
| Ventas | SalesModule | Carrito, totales, impuestos, descuentos, pago, registro de compra |
| Datos | FileManager | Encriptacion / desencriptacion y lectura del binario |
| Global | GlobalVariables | Contadores globales (cliente, usuario, inventario) |

### 3.4 Modulos funcionales

#### 3.4.1 Login y sesiones

- UserLogin solicita usuario y contrasena.
- Valida formato del usuario (solo letras y numeros) y que la contrasena no sea
  vacia.
- Recorre el arreglo de usuarios del UserManager buscando coincidencia.
- Si el usuario tiene la sesion activa en otro lugar, deniega el inicio.
- Marca SesionActiva = true, abre el HomeMenu y guarda el tipo de usuario.
- Al cerrar la sesion, marca SesionActiva = false.

#### 3.4.2 Menu principal

- HomeMenu es contenedor MDI (IsMdiContainer = true).
- Flags por modulo: isClientsActive, isInventoryActive, isSalesActive,
  isAdminActive, isFileUploadActive.
- Botones: Clientes, Inventario, Venta de productos, Gestion de usuarios,
  Reportes, Salir, Carga de archivos, Descarga de archivos.
- ShowButtonsByProfile controla que botones ve el usuario segun su rol:
  - Administrador: gestion de usuarios, reportes, carga/descarga, inventario.
  - Operador: solo reportes.

#### 3.4.3 CRUD de clientes

- Clients mantiene archivo CSV en data\Clientes.csv.
- El DataGridView se llena desde el archivo y los metodos declarados son:
  LoadCustomerData, SaveCustomerData, ModifyCustomerViewData, IsFileOpen.
- Operaciones: agregar, modificar, eliminar, guardar cambios.
- Validaciones: campos obligatorios, formato de correo
  (^\S+@\S+\.\S+$) y telefono (exactamente 8 digitos).
- La propiedad SelectedClient permite pasar el cliente seleccionado al modulo
  de ventas.

#### 3.4.4 Inventario

- Inventory mantiene data\Productos.csv.
- Campos por producto: codigo, nombre, categoria, marca, descripcion,
  precio unitario, cantidad en stock.
- Operaciones CRUD y guardado en CSV.
- Al procesar una venta se descuenta el stock y se genera alerta cuando un
  producto tiene stock bajo (menor o igual a 5).

#### 3.4.5 Ventas

- SalesModule mantiene un carrito en DataGridView con columnas:
  CodigoProducto, NombreProducto, Cantidad, PrecioUnitario, Subtotal.
- Al agregar un producto se abre un dialogo con ComboBox y cantidad.
- UpdateTotals calcula:
  - Subtotal = suma de subtotales del carrito.
  - Descuento = porcentaje ingresado por el usuario.
  - Impuesto = Subtotal * 0.12 (12%).
  - Total = Subtotal + Impuesto - (Subtotal * Descuento / 100).
- Procesar pago:
  - Valida cliente seleccionado y carrito no vacio.
  - Genera CodigoCompra a partir de la cantidad de lineas en Compras.csv.
  - Escribe Compras.csv (codigo compra, cliente, subtotal, impuesto,
    descuento, total, fecha).
  - Escribe DetalleCompras.csv (detalle por producto).
  - Genera CodigoPago en Pagos.csv (pago: codigo, compra, metodo, total,
    cliente).
  - Descuenta stock en Productos.csv.
  - Muestra alerta de productos por agotarse.
  - Muestra mensaje de pago procesado.

#### 3.4.6 Reportes

- Generacion de reportes HTML a partir de los archivos CSV.
- Permite orden ascendente o descendente (Array::Sort / Array::Reverse).
- Reportes disponibles segun rol:
  - Administrador: Clientes, Productos, Compras, Pagos, Usuarios.
  - Operador: Clientes, Productos, Compras, Pagos.

#### 3.4.7 Carga y descarga de archivos

- Carga: OpenFileDialog filtrado por CSV, validacion del nombre permitido y de
  la cabecera del archivo, copia al directorio data.
- Descarga: FolderBrowserDialog, copia de los CSV de respaldo a la carpeta
  seleccionada.

### 4. Modelado de datos

Entidades:

- Cliente: CodigoCliente, Nombre, Direccion, Telefono, CorreoElectronico.
- Producto: CodigoProducto, Nombre, Categoria, Marca, Descripcion,
  PrecioUnitario, CantidadStock.
- Usuario: Usuario, Contrasena, Tipo, Nombre, Apellido, Cui, Telefono,
  CorreoElectronico, Direccion, SesionActiva.
- Compra: CodigoCompra, CodigoCliente, Nombre, Subtotal, Impuesto, Descuento,
  Total, Fecha.
- DetalleCompra: CodigoCompra, CodigoProducto, Cantidad, Nombre, PrecioUnitario,
  Subtotal.
- Pago: CodigoPago, CodigoCompra, MetodoPago, Total, Nombre.

Archivos de datos en data/:

- Clientes.csv
- Productos.csv
- Usuarios.csv
- Usuarios.bin (binario encriptado)
- Compras.csv
- DetalleCompras.csv
- Pagos.csv

### 5. Seguridad y encriptacion

- FileManager implementa encriptacion y desencriptacion con cifrado XOR sobre
  bytes UTF8 con clave "ClaveSecretaSupermercado", seguido de Base64.
- El archivo de usuarios se persiste como Usuarios.bin, el cual se lee y
  desencripta con FileManager.ReadBinFile.
- Si no existe el binario, se carga desde Usuarios.csv y se genera el binario.
- Login con roles (Administrador / Operador) y control de sesion unica.

### 6. Convenciones del proyecto

- Sin uso de List / ArrayList: se usan arrays manuales con contadores globales.
- Comentarios en los metodos sin acentos.
- Encabezado con autor, carnet y curso en cada archivo.
- Mensajes de usuario sin acentos.
- Comentarios en los metodos (doc comment de diseno).

### 7. Configuracion y ejecucion

1. Abrir ProyectoFinal.sln en Visual Studio.
2. Configuracion Debug, plataforma x64.
3. Compilar (Ctrl+Shift+B) y ejecutar (F5).

Desde consola con las herramientas de Visual Studio:

```bat
call "C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"
msbuild ProyectoFinal.sln /p:Configuration=Debug /p:Platform=x64
```

### 8. Usuarios de prueba

- operador / operador (Operador)
- administrador / administrador (Administrador)

### 9. Resumen de cumplimiento del requerimiento

- Arquitectura con modulos por responsabilidad y capas logicas claras.
- Estructuras de datos propias (arrays) desarrolladas por el estudiante.
- Encabezado y comentarios en metodos.
- Sin archivos innecesarios.
- Texto sin acentos.
- Encriptacion / desencriptacion de archivos.
- Documentacion, configuracion, .gitignore y subida a GitHub.

---

Fin del documento de arquitectura.
