#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double promedio;
    cout << "Ingrese el promedio: ";
    cin >> promedio;

    if (promedio >= 90)
        cout << "Tiene excelencia academica";
    else
        cout << "No tiene excelencia academica";

    return 0;
}