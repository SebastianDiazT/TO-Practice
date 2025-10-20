#include <iostream>
#include <vector>
#include <string>

class Empleado {
private:
    std::string nombre;
    int edad;
    double salario;

public:
    Empleado(std::string nombre, int edad, double salario)
        : nombre(std::move(nombre)), edad(edad), salario(salario) {}

    void mostrarDatos() const {
        std::cout << "Empleado\n"
                  << "  Nombre : " << nombre  << "\n"
                  << "  Edad   : " << edad    << "\n"
                  << "  Salario: " << salario << "\n";
#ifdef INTENTAR_CAMBIO
        std::cout << "[AVISO] Se intentó modificar atributos dentro de una funcion const.\n";
        static_assert(false, "Intento de modificar atributos dentro de una funcion const: BLOQUEADO por 'const'.");
#endif
    }
};

int main() {
    std::vector<Empleado> empleados{
        Empleado("Ana", 28, 2500.00),
        Empleado("Bruno", 35, 3150.50),
        Empleado("Carla", 41, 4020.75)
    };

    for (const auto& e : empleados) {
        e.mostrarDatos();
        std::cout << "-------------------------\n";
    }

#ifndef INTENTAR_CAMBIO
    std::cout << "[INFO] Si se intentara modificar dentro de mostrarDatos() const,\n"
                 "       el compilador lo bloquearía (error de compilación).\n";
#endif

    return 0;
}
