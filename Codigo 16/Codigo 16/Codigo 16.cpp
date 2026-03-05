#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    if (numero >= 0)
        cout << "El numero es positivo";
    else
        cout << "El numero es negativo";

    return 0;
}