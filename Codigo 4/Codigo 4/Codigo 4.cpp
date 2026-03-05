#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double saldo;
    cout << "Ingrese el saldo: ";
    cin >> saldo;

    if (saldo > 0) {
        cout << "Hay saldo en la cuenta" << endl;
    }
    return 0;
}