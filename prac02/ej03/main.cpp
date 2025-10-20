#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

int main() {
    std::string nombre;
    std::cout << "Ingrese el nombre del archivo: ";
    std::getline(std::cin, nombre);

    try {
        std::ifstream in;
        in.exceptions(std::ios::failbit | std::ios::badbit);
        in.open(nombre);

        std::cout << "Contenido de \"" << nombre << "\":\n";
        std::string linea;
        while (std::getline(in, linea)) {
            std::cout << linea << '\n';
        }
        std::cout << "\n[Fin de lectura]\n";
    } catch (const std::ios_base::failure&) {
        std::cout << "Error al abrir/leer \"" << nombre << "\": archivo inexistente o inaccesible.\n";
        std::cout << "[INFO] Continuando la ejecucion sin el archivo...\n";
    }

    return 0;
} 