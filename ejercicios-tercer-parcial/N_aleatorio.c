#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int A[5];
    int suma = 0;

    srand(time(NULL));

    for (int i = 0; i < 5; i++) {
        A[i] = (rand() % 100) + 1;
        suma += A[i];
        printf("A[%i] = %i\n", i, A[i]);
    }

    printf("Suma total: %i\n", suma);

    return 0;
}