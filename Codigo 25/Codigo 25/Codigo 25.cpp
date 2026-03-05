#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double promedio;
    cout << "Ingrese el promedio: ";
    cin >> promedio;

    if (promedio >= 85)
        cout << "Tiene un promedio Alto";
    else if (promedio >= 60)
        cout << "Tiene un promedio Medio";
    else
        cout << "Tiene un promedio Bajo";

    return 0;
}