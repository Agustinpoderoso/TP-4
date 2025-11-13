#include <iostream>
using namespace std;

int main() {
    int n;
    long long factorial = 1; // usamos long long si el número es grande :b

    cout << "Ingrese un numero entero no negativo: ";
    cin >> n;

    if (n < 0) {
        cout << "El numero debe ser no negativo." << endl;
    } else {
        for (int i = 1; i <= n; i++) {
            factorial *= i;
        }
        cout << "El factorial de " << n << " es: " << factorial << endl;
    }

    return 0;
}

