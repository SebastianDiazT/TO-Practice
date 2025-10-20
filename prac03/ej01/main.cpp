#include <iostream>
#include <cmath> 

// FUNCIONES
inline double areaCuadrado(double lado) {
    return lado * lado;
}
inline double areaRectangulo(double base, double altura) {
    return base * altura;
}
inline double areaCirculo(double radio) {
    return M_PI * radio * radio;
}

// MAIN
int main() {
    int opcion;
    double lado, base, altura, radio;

    std::cout << "=== Calculo de Areas ===\n";
    std::cout << "1. Cuadrado\n";
    std::cout << "2. Rectangulo\n";
    std::cout << "3. Circulo\n";
    std::cout << "Seleccione una opcion (1-3): ";
    std::cin >> opcion;

    switch (opcion) {
    case 1:
        std::cout << "Ingrese el lado del cuadrado: ";
        std::cin >> lado;
        std::cout << "Area del cuadrado: " << areaCuadrado(lado) << std::endl;
        break;

    case 2:
        std::cout << "Ingrese la base del rectangulo: ";
        std::cin >> base;
        std::cout << "Ingrese la altura del rectangulo: ";
        std::cin >> altura;
        std::cout << "Area del rectangulo: " << areaRectangulo(base, altura) << std::endl;
        break;

    case 3:
        std::cout << "Ingrese el radio del circulo: ";
        std::cin >> radio;
        std::cout << "Area del circulo: " << areaCirculo(radio) << std::endl;
        break;

    default:
        std::cout << "Opcion no valida." << std::endl;
        break;
    }

    return 0;
}
