#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    string contrasenia;
    cout << "Ingrese la contraseña: ";
    cin >> contrasenia;

    if (contrasenia == "1234")
        cout << "Contraseña correcta";
    else
        cout << "Contraseña incorrecta";

    return 0;
}