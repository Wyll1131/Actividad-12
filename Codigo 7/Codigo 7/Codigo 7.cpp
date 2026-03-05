#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    string usuario;
    cout << "Ingrese el nombre de usuario: ";
    cin >> usuario;

    if (usuario == "admin") {
        cout << "Bienvenido" << endl;
    }
    return 0;
}