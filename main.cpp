#include <iostream>
#include "brazorobotico.h"

using namespace std;

int main() {
    // Crear objeto
    brazorobotico brazo1;

    // Mostrar coordenadas iniciales y estado
    cout << "Coordenadas iniciales: ("
         << brazo1.getX() << ", "
         << brazo1.getY() << ", "
         << brazo1.getZ() << ")" << endl;

    cout << "¿Está sujetando un objeto? "
         << (brazo1.estaSujeto() ? "Sí" : "No") << endl;

    // Mover el brazo
    brazo1.mover(5.0, 3.0, 2.0);

    // Coger un objeto
    brazo1.coger();

    // Mostrar estado final
    cout << "Estado final del brazo:" << endl;
    cout << "Coordenadas: ("
         << brazo1.getX() << ", "
         << brazo1.getY() << ", "
         << brazo1.getZ() << ")" << endl;

    cout << "¿Está sujetando un objeto? "
         << (brazo1.estaSujeto() ? "Sí" : "No") << endl;

    return 0;
}

