#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int edad;
    cout << "Ingrese la edad: ";
    cin >> edad;

    if (edad <= 13)
        cout << "Es un niño";
    else if (edad <= 18)
        cout << "Es un adolecente";
    else
        cout << "Es un adulto";

    return 0;
}