#include <iostream>
using namespace std;

// Funcion recursiva de Fibonacci
int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int etapas;
    cout << "SIMULADOR DE NOTIFICACIONES" << endl;
    cout << "Ingrese la cantidad de etapas (1 a 10): ";
    cin >> etapas;
    if (etapas < 1 || etapas > 10) {
        cout << "Cantidad de etapas no valida." << endl;
        return 1;
    }
    cout << endl;
    cout << "RESULTADOS DE LA SIMULACION" << endl;
    for (int i = 1; i <= etapas; i++) {
        cout << "Etapa " << i
             << ": " << fibonacci(i)
             << " dispositivos alcanzados" << endl;
    }
    return 0;
}
