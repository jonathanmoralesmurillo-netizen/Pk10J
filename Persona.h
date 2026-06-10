//
// Created by ESINF 2-004805 on 10/6/26.
//

#ifndef PK10J_PERSONA_H
#define PK10J_PERSONA_H

#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;
    string cedula;

public:
    // Constructor vacío
    Persona();

    // Constructor con parámetros
    Persona(string nombre, int edad, string cedula);

    // Getters
    string getNombre() const;
    int getEdad() const;
    string getCedula() const;

    // Setters
    void setNombre(string nombre);
    void setEdad(int edad);
    void setCedula(string cedula);

    // Método para mostrar información
    string toString() const;
};

#endif //PK10J_PERSONA_H