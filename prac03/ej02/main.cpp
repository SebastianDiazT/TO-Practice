#include <iostream>
using namespace std;

class Caja {
private:
    float peso; // atributo privado

public:
    // Constructor
    Caja(float p = 0) {
        peso = p;
    }

    // Método para ingresar el peso de la caja
    void ingresarPeso(int numero) {
        cout << "Ingrese el peso de la caja " << numero << ": ";
        cin >> peso;
    }

    // Declaramos las funciones amigas
    friend void comparar(Caja c1, Caja c2);
    friend void compararTres(Caja c1, Caja c2, Caja c3);
};

// --- Función amiga para comparar 2 cajas ---
void comparar(Caja c1, Caja c2) {
    cout << "\n--- Resultado ---" << endl;
    if (c1.peso > c2.peso)
        cout << "La caja 1 es mas pesada (" << c1.peso << " > " << c2.peso << ")." << endl;
    else if (c2.peso > c1.peso)
        cout << "La caja 2 es mas pesada (" << c2.peso << " > " << c1.peso << ")." << endl;
    else
        cout << "Ambas cajas pesan lo mismo (" << c1.peso << " = " << c2.peso << ")." << endl;
}

// --- Función amiga para comparar 3 cajas ---
void compararTres(Caja c1, Caja c2, Caja c3) {
    cout << "\n--- Resultado ---" << endl;

    if (c1.peso > c2.peso && c1.peso > c3.peso)
        cout << "La caja 1 es la mas pesada (" << c1.peso << " kg)." << endl;
    else if (c2.peso > c1.peso && c2.peso > c3.peso)
        cout << "La caja 2 es la mas pesada (" << c2.peso << " kg)." << endl;
    else if (c3.peso > c1.peso && c3.peso > c2.peso)
        cout << "La caja 3 es la mas pesada (" << c3.peso << " kg)." << endl;
    else
        cout << "Hay cajas con el mismo peso maximo." << endl;
}

// --- Función principal con menú ---
int main() {
    int opcion;
    do {
        cout << "\n===== MENU DE COMPARACION DE CAJAS =====" << endl;
        cout << "1. Comparar 2 cajas" << endl;
        cout << "2. Comparar 3 cajas" << endl;
        cout << "0. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1: {
            Caja c1, c2;
            cout << "\n--- Comparar 2 cajas ---" << endl;
            c1.ingresarPeso(1);
            c2.ingresarPeso(2);
            comparar(c1, c2);
            break;
        }

        case 2: {
            Caja c1, c2, c3;
            cout << "\n--- Comparar 3 cajas ---" << endl;
            c1.ingresarPeso(1);
            c2.ingresarPeso(2);
            c3.ingresarPeso(3);
            compararTres(c1, c2, c3);
            break;
        }

        case 0:
            cout << "\nSaliendo del programa..." << endl;
            break;

        default:
            cout << "\nOpcion no valida. Intente nuevamente." << endl;
        }

    } while (opcion != 0);

    return 0;
}
