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
        int age;
        cout << "Ingrese su edad: ";
        cin >> age;

        // Verificamos la edad
        if (age < 0 || age > 120) {
            throw EdadInvalidaException(); // Lanzamos la excepción
        }

        cout << "Edad válida: " << age << endl;
    }
    catch (const EdadInvalidaException& e) {
        cout << e.what() << endl; // Mostrar exepcion
    }

    return 0;
}
