#include <stdio.h>

int main(void) {
    int A[5], aux;

    for (int i = 0; i < 5; i++) {
        printf("Introduce un numero: ");
        scanf("%i", &A[i]);
    }


    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (A[j] > A[j + 1]) {
                aux = A[j];
                A[j] = A[j + 1];
                A[j + 1] = aux;
            }
        }
    }

    for (int i = 0; i < 5; i++) {
        printf("%i ", A[i]);
    }
    printf("\n");

    return 0;
}
