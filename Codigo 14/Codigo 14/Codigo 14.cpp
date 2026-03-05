#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double saldo, precio;
    cout << "Ingrese saldo: ";
    cin >> saldo;

    cout << "Ingrese el precio: ";
    cin >> precio;

    if (saldo >= precio)
        cout << "Se realizo la compra";
    else
        cout << "No tiene los fondos necesarios";

    return 0;
}