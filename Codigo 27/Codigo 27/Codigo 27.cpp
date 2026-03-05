#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double compra;

    cout << "Ingrese el monto de la compra: ";
    cin >> compra;

    if (compra >= 1000)
        cout << "Tiene descuento del 20%";
    else if (compra >= 500)
        cout << "Tiene Descuento del 10%";
    else
        cout << "No tiene descuento";

    return 0;
}