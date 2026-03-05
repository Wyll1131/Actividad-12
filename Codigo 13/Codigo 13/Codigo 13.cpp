#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    if (numero % 2 == 0)
        cout << "el numero es par";
    else
        cout << "el numero es impar";

    return 0;
}