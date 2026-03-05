#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero1, numero2;

    cout << "Ingrese primer nmumero: ";
    cin >> numero1;

    cout << "Ingrese segundo nmumero: ";
    cin >> numero2;

    if (numero1 > numero2)
        cout << "El mayor es: " << numero1;
    else
        cout << "El mayor es: " << numero2;

    return 0;
}