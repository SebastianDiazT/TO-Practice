#include <iostream>
#include <vector>     // para usar listas (vectores)
#include <stdexcept>  // para manejar excepciones

using namespace std;

int main() {
    // Crear una lista (vector) con 5 elementos
    vector<int> lista = {10, 20, 30, 40, 50};
    int indice;

    cout << "Lista de 5 elementos: [10, 20, 30, 40, 50]" << endl;
    cout << "Ingrese el índice del elemento que desea ver (0 a 4): ";
    cin >> indice;

    try {
        // Intentamos acceder al elemento con .at(), que lanza excepción si el índice es inválido
        int valor = lista.at(indice);
        cout << "El valor en la posición " << indice << " es: " << valor << endl;
    } 
    catch (out_of_range &e) {
        // Captura el error si el índice no existe
        cout << "Error: índice fuera de rango. Debe ingresar un valor entre 0 y 4." << endl;
    }

    return 0;
}
