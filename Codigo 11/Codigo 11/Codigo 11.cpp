#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int edad;
    cout << "Ingrese su edad: ";
    cin >> edad;

    if (edad >= 18)
        cout << "Es mayor de edad";
    else
        cout << "Es menor de edad";

    return 0;
}