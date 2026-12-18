#include <stdio.h>

int main(void) {
    int A[5], aux;


    for (int i = 0; i < 5; i++) {
        printf("Introduce un numero: ");
        scanf("%i", &A[i]);
    }

  
    for (int i = 0; i < 2; i++) {
        aux = A[i];
        A[i] = A[4 - i];
        A[4 - i] = aux;
    }

    for (int i = 0; i < 5; i++) {
        printf("%i ", A[i]);
    }
    printf("\n");

    return 0;
}