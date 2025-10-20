#include <iostream>
#include <stdexcept>

int main() {
    try {
        double num1, num2;

        std::cout << "Ingrese el primer número: ";
        if (!(std::cin >> num1)) {
            throw std::invalid_argument("Entrada no válida: no es un número.");
        }
        std::cout << "Ingrese el segundo número: ";
        if (!(std::cin >> num2)) {
            throw std::invalid_argument("Entrada no válida: no es un número.");
        }
        if (num2 == 0) {
            throw std::runtime_error("Error: división por cero.");
        }
        double resultado = num1 / num2;
        std::cout << "Resultado: " << resultado << std::endl;
    }
    catch (const std::invalid_argument &e) {
        std::cerr << "Error de tipo: " << e.what() << std::endl;
    }
    catch (const std::runtime_error &e) {
        std::cerr << "Error aritmético: " << e.what() << std::endl;
    }
    catch (...) {
        std::cerr << "Error desconocido." << std::endl;
    }

    return 0;
}
