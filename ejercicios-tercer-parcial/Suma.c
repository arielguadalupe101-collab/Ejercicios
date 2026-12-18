#include <stdio.h>

int main(void) {
    int A[5], B[5], C[5];
    int n;

    printf("Cantidad a guardar en A y B (1 a 5): ");
    scanf("%i", &n);

    if (n > 5 || n <= 0) {
        printf("Numero no valido\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        printf("A[%i] = ", i);
        scanf("%i", &A[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("B[%i] = ", i);
        scanf("%i", &B[i]);
    }

    for (int i = 0; i < n; i++) {
        C[i] = A[i] + B[i];
        printf("C[%i] = %i\n", i, C[i]);
    }

    return 0;
}