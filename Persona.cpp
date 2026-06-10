//
// Created by ESINF 2-004805 on 10/6/26.
//

#include "Persona.h"
#include <sstream>
using namespace std;

// Constructor vacío
Persona::Persona() {
    nombre = "";
    edad = 0;
    cedula = "";
}

// Constructor con parámetros
Persona::Persona(string nombre, int edad, string cedula) {
    this->nombre = nombre;
    this->edad = edad;
    this->cedula = cedula;
}

// Getters
string Persona::getNombre() const {
    return nombre;
}

int Persona::getEdad() const {
    return edad;
}

string Persona::getCedula() const {
    return cedula;
}

// Setters
void Persona::setNombre(string nombre) {
    this->nombre = nombre;
}

void Persona::setEdad(int edad) {
    this->edad = edad;
}

void Persona::setCedula(string cedula) {
    this->cedula = cedula;
}

// toString
string Persona::toString() const {
    stringstream ss;

    ss << "Nombre: " << nombre << endl;
    ss << "Edad: " << edad << endl;
    ss << "Cedula: " << cedula << endl;

    return ss.str();
}