#include "brazorobotico.h"
#include <iostream>

//Constructor
brazorobotico::brazorobotico(double x, double y, double z, bool sujetandoObjeto)
	: x(x), y(y), z(z), sujetandoObjeto(sujetandoObjeto) {}
//metodos consultores
double brazorobotico::getX() const{
	return x;
}
double brazorobotico::getZ() const {
    return z;
}

bool brazorobotico::estaSujeto() const {
    return sujetandoObjeto;
}

// Método para coger un objeto
void brazorobotico::coger() {
    if (!sujetaObjeto) {
        sujetandoObjeto = true;
        std::cout << "El brazo ha cogido un objeto." << std::endl;
    } else {
        std::cout << "Ya está sujetando un objeto." << std::endl;
    }
}

// Método para soltar un objeto
void brazorobotico::soltar() {
    if (sujetaObjeto) {
        sujetandoObjeto = false;
        std::cout << "El brazo ha soltado el objeto." << std::endl;
    } else {
        std::cout << "No está sujetando ningún objeto." << std::endl;
    }
}

// Método para mover el brazo a nuevas coordenadas
void brazorobotico::mover(double nuevoX, double nuevoY, double nuevoZ) {
    x = nuevoX;
    y = nuevoY;
    z = nuevoZ;
    std::cout << "El brazo se ha movido a las coordenadas ("
              << x << ", " << y << ", " << z << ")." << std::endl;
}
