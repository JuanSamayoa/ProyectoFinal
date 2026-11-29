/*
 * Proyecto: Sistema de Control de Compras - Supermercado
 * Autor: Juan Enrique Samayoa Reyes
 * Carnet: 9390-23-2010
 * Curso: Programacion I
 */
#pragma once
#include <iostream>
#include <fstream>
#include <string>

ref class FileManager {
private:
    System::String^ binFilePath;
    static String^ basePath = "data\\";

public:
    FileManager() {
        this->binFilePath = basePath + "Usuarios.bin";
    }

    static System::String^ Encrypt(System::String^ text) {
        array<System::Byte>^ data = System::Text::Encoding::UTF8->GetBytes(text);
        array<System::Byte>^ key = System::Text::Encoding::UTF8->GetBytes("ClaveSecretaSupermercado");
        for (int i = 0; i < data->Length; i++) data[i] ^= key[i % key->Length];
        return System::Convert::ToBase64String(data);
    }

    static System::String^ Decrypt(System::String^ text) {
        try {
            array<System::Byte>^ data = System::Convert::FromBase64String(text);
            array<System::Byte>^ key = System::Text::Encoding::UTF8->GetBytes("ClaveSecretaSupermercado");
            for (int i = 0; i < data->Length; i++) data[i] ^= key[i % key->Length];
            return System::Text::Encoding::UTF8->GetString(data);
        }
        catch (System::Exception^) {
            return text; // Si no esta cifrado, devolver tal cual
        }
    }

    array<System::String^>^ ReadBinFile() {
        if (System::IO::File::Exists(binFilePath)) {
            try {
                array<System::String^>^ lines = System::IO::File::ReadAllLines(binFilePath);
                array<System::String^>^ result = gcnew array<System::String^>(lines->Length);
                for (int i = 0; i < lines->Length; i++) result[i] = Decrypt(lines[i]);
                return result;
            }
            catch (System::Exception^ ex) {
                System::Windows::Forms::MessageBox::Show("Error al leer el archivo: " + ex->Message, "Error", System::Windows::Forms::MessageBoxButtons::OK, System::Windows::Forms::MessageBoxIcon::Error);
                return nullptr;
            }
        }
        else {
            return nullptr;
        }
    }
};
