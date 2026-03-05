#include <iostream>
using namespace std;

int main() {
    int cantidad;
    cout << "Ingrese la cantidad de productos: ";
    cin >> cantidad;

    if (cantidad > 100) {
        cout << "La cantidad es grande" << endl;
    }
    return 0;
}