#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double estatura;

    cout << "Ingrese su estatura en metros: ";
    cin >> estatura;

    if (estatura < 1.60)
        cout << "Estatura baja";
    else if (estatura <= 1.80)
        cout << "Estatura media";
    else
        cout << "Estatura alta";

    return 0;
}