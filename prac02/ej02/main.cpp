#include <iostream>
#include <string>   // para usar string
#include <sstream>  // para convertir texto a número

using namespace std;

int main() {
    string entrada;
    int numero;

    cout << "Ingrese un numero: ";
    cin >> entrada;

    // Intentamos convertir usando stringstream
    stringstream ss(entrada);
    if (ss >> numero && ss.eof()) {
        cout << "Numero ingresado correctamente: " << numero << endl;
    } else {
        cout << "Debe ingresar un numero valido." << endl;
    }

    return 0;
}
