#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int tipo;

    cout << "Ingrese el tipo de usuario (1, 2 o 3): ";
    cin >> tipo;

    if (tipo == 1)
        cout << "Nivel: Administrador";
    else if (tipo == 2)
        cout << "Nivel: Usuario";
    else
        cout << "Nivel: Invitado";

    return 0;
}