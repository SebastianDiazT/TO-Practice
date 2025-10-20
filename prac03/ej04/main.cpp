//Practica 3 ejercicio 4 
#include <iostream>
#include <vector>
#include <algorithm>  // Para std::count_if y std::sort
#include <numeric>    // Para std::accumulate
using namespace std;

int main() {
    // Crear el vector con al menos 10 números
    vector<int> numbers = {5, 12, 7, 3, 8, 14, 9, 2, 6, 11};

    // Contar números pares usando lambda
    int peers = count_if(numbers.begin(), numbers.end(),
                         [](int n) { return n % 2 == 0; });

    // Calcular la suma total con lambda
    int sum = accumulate(numbers.begin(), numbers.end(), 0,
                          [](int a, int b) { return a + b; });

    // Mostrar los números mayores 
    int val;
    cout << "Ingrese un valor para mostrar los numeros mayores: ";
    cin >> val;

    cout << "Numeros mayores que " << valor << ": ";
    for_each(numbers.begin(), numbers.end(),
             [val](int n) {
                 if (n > val) cout << n << " ";
             });
    cout << endl;

    // RETO: ordenar el vector con std::sort y una lambda personalizada
    sort(numbers.begin(), numbers.end(),
         [](int a, int b) { return a < b; });

    cout << "Vector ordenado: ";
    for (int n : numbers)
        cout << n << " ";
    cout << endl;

    // Mostrar resultados finales
    cout << "Cantidad de numeros pares: " << peers << endl;
    cout << "Suma total de los elementos: " << sum << endl;

    return 0;
}
