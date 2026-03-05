#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double temperatura;
    cout << "Ingrese la temperatura: ";
    cin >> temperatura;

    if (temperatura > 30)
        cout << "Hace calor";
    else
        cout << "Hace frio";

    return 0;
}