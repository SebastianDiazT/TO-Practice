//Practica 2 Ejercicio 5
#include <iostream>
#include <stdexcept>  // Para heredar
using namespace std;

// Definimos una excepción personalizada
class EdadInvalidaException : public exception {
public:
    // Sobrescribimos el método what()
    const char* what() const noexcept override {
        return "Edad fuera de rango";
    }
};

int main() {
    try {
        int edad;
        cout << "Ingrese su edad: ";
        cin >> edad;

        // Verificamos la edad
        if (edad < 0 || edad > 120) {
            throw EdadInvalidaException(); // Lanzamos la excepción
        }

        cout << "Edad válida: " << edad << endl;
    }
    catch (const EdadInvalidaException& e) {
        cout << e.what() << endl; // Mostrar exepcion
    }

    return 0;
}
