#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int nota;
    cout << "Ingrese la nota: ";
    cin >> nota;

    if (nota >= 90)
        cout << "Excelente";
    else if (nota >= 60)
        cout << "Aprobado";
    else
        cout << "Reprobado";

    return 0;
}