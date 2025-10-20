#include <iostream>
#include <iomanip> 

class Fecha {
private:
    int dia;
    int mes;
    int anio;

    bool esValida(int d, int m) {
        return (d >= 1 && d <= 31) && (m >= 1 && m <= 12);
    }

public:
    Fecha(int d = 1, int m = 1, int a = 2000) {
        if (esValida(d, m)) {
            dia = d;
            mes = m;
            anio = a;
        } else {
            std::cerr << "Fecha inválida (" << d << "/" << m << "/" << a << "). Se usará 01/01/2000 por defecto.\n";
            dia = 1;
            mes = 1;
            anio = 2000;
        }
    }

    // Sobrecarga del operador <<
    friend std::ostream& operator<<(std::ostream& os, const Fecha& f) {
        os << std::setfill('0') << std::setw(2) << f.dia << "/"
           << std::setfill('0') << std::setw(2) << f.mes << "/"
           << f.anio;
        return os;
    }
};

// MAIN
int main() {
    Fecha f1(5, 10, 2025);
    Fecha f2(1, 1, 2000);
    Fecha f3(31, 12, 1999);
    Fecha f4(40, 15, 2023); // inválida, se reemplaza por 01/01/2000

    std::cout << "Fechas registradas:\n";
    std::cout << "1) " << f1 << std::endl;
    std::cout << "2) " << f2 << std::endl;
    std::cout << "3) " << f3 << std::endl;
    std::cout << "4) " << f4 << std::endl;

    return 0;
}
