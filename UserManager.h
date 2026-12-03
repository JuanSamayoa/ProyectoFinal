/*
 * Proyecto: Sistema de Control de Compras - Supermercado
 * Autor: Juan Enrique Samayoa Reyes
 * Carnet: 9390-23-2010
 * Curso: Programacion I
 */
#pragma once
#include "Usuarios.h"
#include "FileManager.h"

using namespace System::IO;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;
using namespace System::Collections::Generic;

namespace ProyectoFinal {

    public ref class UserManager
    {
    private:
        FileManager^ fileManager;

    public:
        array<Usuario^>^ usuarios;
        int usuarioCount;

        UserManager()
        {
            usuarios = gcnew array<Usuario^>(100);
            usuarioCount = 0;
            fileManager = gcnew FileManager();
            CargarUsuariosDesdeArchivo();
        }

        void CargarUsuariosDesdeArchivo()
        {
            try {
                array<String^>^ lines = nullptr;
                if (System::IO::File::Exists("data\\Usuarios.bin")) {
                    lines = fileManager->ReadBinFile();
                }
                else {
                    // Si no existe el .bin, cargar desde el CSV y generarlo cifrado
                    if (System::IO::File::Exists("data\\Usuarios.csv")) {
                        lines = System::IO::File::ReadAllLines("data\\Usuarios.csv");
                    }
                }
                if (lines != nullptr) { bool esCabecera = true;
                    for each (String ^ line in lines) {
                        if (String::IsNullOrWhiteSpace(line)) continue; if (esCabecera) { esCabecera = false; continue; }
                        array<String^>^ datos = line->Split(',');
                        if (datos->Length >= 9 && usuarioCount < usuarios->Length) {
                            usuarios[usuarioCount++] = gcnew Usuario(datos[0], datos[1], datos[2], datos[3], datos[4], datos[5], datos[6], datos[7], datos[8]);
                        }
                    }
                }
            }
            catch (Exception^ ex) {
                MessageBox::Show("Error al cargar usuarios desde el archivo: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }

    };
}
