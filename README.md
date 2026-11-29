# Sistema de Control de Compras - Supermercado

Proyecto academico en C++/CLI (Windows Forms, Visual Studio) para la gestion de
compras en un supermercado: clientes, inventario, ventas, pagos, usuarios y
reportes.

## Autor

- Juan Enrique Samayoa Reyes - Carnet 9390-23-2010
- Curso: Programacion I

## Requisitos

- Visual Studio 2019 o superior con soporte C++/CLI y Windows Forms.
- .NET Framework (CLR support).
- Plataforma x64 recomendada.

## Compilacion

1. Abrir `ProyectoFinal.sln` en Visual Studio.
2. Seleccionar configuracion `Debug` y plataforma `x64`.
3. Compilar (Ctrl+Shift+B).
4. Ejecutar (F5).

Tambien se puede compilar desde la consola con las herramientas de Visual Studio:

```bat
call "C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"
msbuild ProyectoFinal.sln /p:Configuration=Debug /p:Platform=x64
```

## Estructura

- `Source.cpp` - punto de entrada (`main`).
- `UserLogin.h` - login con roles (Administrador / Operador).
- `HomeMenu.h` - menu principal, carga/descarga CSV, reportes.
- `Clients.h/.cpp` - CRUD de clientes.
- `Inventory.h/.cpp` - gestion de inventario y alerta de stock bajo.
- `SalesModule.h/.cpp` - proceso de venta, carrito, totales, pago.
- `Users.h/.cpp` - gestion de usuarios (solo admin).
- `UserManager.h/.cpp` - carga de usuarios desde binario cifrado.
- `FileManager.h` - lectura/escritura y cifrado de archivos.
- `data/` - archivos CSV y binario de datos.

## Usuarios de prueba

- `operador` / `operador` (Operador)
- `administrador` / `administrador` (Administrador)

## Funcionalidades

- CRUD de clientes, productos e inventario.
- Proceso de compra con subtotal, impuesto 12%, descuento y total, mas codigo de compra.
- Pagos y actualizacion automatica de inventario con alerta de stock bajo.
- Gestion de usuarios (solo administrador).
- Reportes en pantalla y HTML, ordenados asc/desc.
- Carga y descarga de archivos CSV.
- Archivos binarios cifrados (XOR + Base64).

## Notas

- Los datos se almacenan en `data/*.csv`; el archivo `Usuarios.bin` se genera
  cifrado al guardar cambios en gestion de usuarios.
- El proyecto usa arreglos manuales (no `List`/`ArrayList`) segun el enunciado.