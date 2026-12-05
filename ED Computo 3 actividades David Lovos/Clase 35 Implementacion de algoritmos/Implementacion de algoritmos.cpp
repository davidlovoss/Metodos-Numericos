#include <iostream>
using namespace std;

void bubbleSort(int numeros[], int n) {
    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - 1 - i; j++) {

            if (numeros[j] > numeros[j + 1]) {

                int temporal = numeros[j];
                numeros[j] = numeros[j + 1];
                numeros[j + 1] = temporal;
            }
        }
    }
}

void shellSort(int numeros[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {

        for (int i = gap; i < n; i++) {

            int temporal = numeros[i];
            int j = i;

            while (j >= gap &&
                   numeros[j - gap] > temporal) {

                numeros[j] = numeros[j - gap];
                j -= gap;
            }

            numeros[j] = temporal;
        }
    }
}

int particion(int numeros[], int bajo, int alto) {

    int pivote = numeros[alto];
    int i = bajo - 1;

    for (int j = bajo; j < alto; j++) {

        if (numeros[j] <= pivote) {
            i++;

            int temporal = numeros[i];
            numeros[i] = numeros[j];
            numeros[j] = temporal;
        }
    }

    int temporal = numeros[i + 1];
    numeros[i + 1] = numeros[alto];
    numeros[alto] = temporal;

    return i + 1;
}

void quickSort(int numeros[], int bajo, int alto) {

    if (bajo < alto) {

        int posicion = particion(numeros, bajo, alto);

        quickSort(numeros, bajo, posicion - 1);
        quickSort(numeros, posicion + 1, alto);
    }
}

void mostrar(int numeros[], int n) {
    for (int i = 0; i < n; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
}

int main() {
    const int n = 10;
    int numeros[n] = {15, 8, 23, 4, 16, 42, 7, 19, 2, 11};
    int burbuja[n], shell[n], rapido[n];

    // Cada metodo empieza con los mismos numeros
    for (int i = 0; i < n; i++) {
        burbuja[i] = numeros[i];
        shell[i] = numeros[i];
        rapido[i] = numeros[i];
    }

    bubbleSort(burbuja, n);
    cout << "Bubble Sort: ";
    mostrar(burbuja, n);

    shellSort(shell, n);
    cout << "Shell Sort: ";
    mostrar(shell, n);

    quickSort(rapido, 0, n - 1);
    cout << "QuickSort: ";
    mostrar(rapido, n);

    return 0;
}
