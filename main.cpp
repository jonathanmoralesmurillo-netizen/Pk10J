#include <iostream>
#include "Persona.h"
using namespace std;
int main() {


    // Crear persona usando constructor con parámetros
    Persona persona1("Jonathan", 30, "112290813");

    cout << "Persona 1:" << endl;
    cout << persona1.toString() << endl;

    // Crear persona usando constructor vacío
    Persona persona2;

    persona2.setNombre("Ana");
    persona2.setEdad(25);
    persona2.setCedula("204560789");

    cout << "Persona 2:" << endl;
    cout << persona2.toString() << endl;
    cout << "Hello, World!" << endl;

    return 0;
}
