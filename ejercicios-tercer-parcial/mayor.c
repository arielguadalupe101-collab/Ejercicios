#include <stdio.h>

int main(void) {
    int A[10], mayor;
    for (int i = 0; i < 10; i++) {
        printf("Introduce un numero: ");
        scanf("%i", &A[i]);
    }
    mayor = A[0];
    for (int i = 1; i < 10; i++) {
        if (A[i] > mayor) {
            mayor = A[i];
        }
    }

    printf("El mayor es: %i\n", mayor);

    return 0;
}
