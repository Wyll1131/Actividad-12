#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int anios;

    cout << "Ingrese los años de servicio: ";
    cin >> anios;

    if (anios < 2)
        cout << "Empleado nuevo";
    else if (anios <= 5)
        cout << "Empleado intermedio";
    else
        cout << "Empleado con alta antigüedad";

    return 0;
}