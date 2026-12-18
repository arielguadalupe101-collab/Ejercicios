#include <stdio.h>

int main(void) {
    int A[5], aux;

    // 1. Llenar el arreglo de 5 elementos
    for (int i = 0; i < 5; i++) {
        printf("Introduce un numero: ");
        scanf("%i", &A[i]);
    }

    // 2. Ordenar de menor a mayor con metodo burbuja
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (A[j] > A[j + 1]) {
                aux = A[j];
                A[j] = A[j + 1];
                A[j + 1] = aux;
            }
        }
    }

    // 3. Imprimir el arreglo ordenado
    for (int i = 0; i < 5; i++) {
        printf("%i ", A[i]);
    }
    printf("\n");

    return 0;
}