#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int nota;
    cout << "Ingrese la nota: ";
    cin >> nota;

    if (nota >= 60)
        cout << "Esta aprobado";
    else
        cout << "Esta reprobado";

    return 0;
}