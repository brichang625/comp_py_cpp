#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));

    int suma = 0;
    double promedio;

    cout << "Valores generados:" << endl;

    for (int i = 0; i < 10; i++) {

        int numero = rand() % 100 + 1;

        cout << numero << " ";

        suma += numero;
    }

    promedio = suma / 10.0;

    cout << endl;
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;

    return 0;
}