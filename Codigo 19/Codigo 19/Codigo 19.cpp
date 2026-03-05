#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    bool estado;
    cout << "Ingrese estado (1 = activa, 0 = inactiva): ";
    cin >> estado;

    if (estado)
        cout << "Cuenta activa";
    else
        cout << "Cuenta inactiva";

    return 0;
}