#include "BrazoRobotico.h"
#include <iostream>

// Constructor: usamos this-> solo para diferenciar atributos de parámetros
brazorobotico::brazorobotico(double x, double y, double z, bool sujetandoObjeto) {
    this->x = x;
    this->y = y;
    this->z = z;
    this->sujetandoObjeto = sujetandoObjeto;
}

// Métodos consultores (getters)
double brazorobotico::getX() const {
    return x;
}

double brazorobotico::getY() const {
    return y;
}

double brazorobotico::getZ() const {
    return z;
}

bool brazorobotico::estaSujeto() const {
    return sujetandoObjeto;
}

// Método para coger un objeto
void brazorobotico::coger() {
    if (!sujetandoObjeto) {
        sujetandoObjeto = true;
        std::cout << "El brazo ha cogido un objeto." << std::endl;
    } else {
        std::cout << "Ya está sujetando un objeto." << std::endl;
    }
}

// Método para soltar un objeto
void brazorobotico::soltar() {
    if (sujetandoObjeto) {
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
