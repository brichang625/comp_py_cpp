#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));

    int ventas[25];
    int suma = 0;
    double promedio;

    // Generar las ventas de las 25 sucursales
    for (int i = 0; i < 25; i++) {

        ventas[i] = rand() % 10000 + 1;

        suma += ventas[i];
    }

    // Calcular el promedio
    promedio = suma / 25.0;

    cout << "Promedio de ventas: " << promedio << endl;

    cout << endl;
    cout << "Sucursales por encima del promedio:" << endl;

    // Mostrar las sucursales que superan el promedio
    for (int i = 0; i < 25; i++) {

        if (ventas[i] > promedio) {

            cout << "Sucursal " << i + 1
                 << " : " << ventas[i] << endl;
        }
    }

    return 0;
}