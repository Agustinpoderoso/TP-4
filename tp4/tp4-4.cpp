#include <iostream>
using namespace std;

int main() {
    int cantidadVendedores;

    cout << "Ingrese la cantidad de vendedores: ";
    cin >> cantidadVendedores;

    string nombre;
    int ventas;

    for (int i = 1; i <= cantidadVendedores; i++) {
        cout << "Vendedor " << i << ": ";
        cin >> nombre;
        cout << "Cantidad de ventas: ";
        cin >> ventas;
        cout << nombre << ": " << ventas << " ventas" << endl;
    }

    return 0;
}

//no entendi mucho como hacerlo 
