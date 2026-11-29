/*
 * Proyecto: Sistema de Control de Compras - Supermercado
 * Autor: Juan Enrique Samayoa Reyes
 * Carnet: 9390-23-2010
 * Curso: Programacion I
 */
#include "UserLogin.h"
#include "HomeMenu.h"
#include "Clients.h"
#include "GlobalVariables.h"
#include "Users.h"

using namespace ProyectoFinal;
using namespace System;

[STAThread]
int main(array<String^>^ args) {

    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    UserLogin^ userLogin = gcnew UserLogin();
    HomeMenu^ homeMenu = gcnew HomeMenu();
    Clients^ clientsMenu = gcnew Clients();
    Users^ usersMenu = gcnew Users();

    Application::Run(userLogin);

    return 0;
}