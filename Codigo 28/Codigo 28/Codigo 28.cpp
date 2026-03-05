#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int hora;

    cout << "Ingrese la hora (0-23): ";
    cin >> hora;

    if (hora < 12)
        cout << "Es mañana";
    else if (hora < 18)
        cout << "Es tarde";
    else
        cout << "Es noche";

    return 0;
}