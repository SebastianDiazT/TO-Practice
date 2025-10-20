#include <iostream>
#include <functional>
#include <stdexcept>

struct ScopeExit {
    std::function<void()> f;
    ~ScopeExit() { if (f) f(); }
};

int main() {
    ScopeExit fin{ [] { std::cout << "[Cierre] Gracias por usar el programa.\n"; } };

    try {
        double a, b;

        std::cout << "Ingrese el numerador: ";
        if (!(std::cin >> a)) throw std::runtime_error("Entrada invalida");

        std::cout << "Ingrese el denominador: ";
        if (!(std::cin >> b)) throw std::runtime_error("Entrada invalida");

        if (b == 0.0) throw std::runtime_error("Error: no se puede dividir por cero");

        std::cout << "Resultado: " << (a / b) << "\n";
    }
    catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }

    return 0;
}