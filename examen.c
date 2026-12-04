#include <stdio.h>

int main(void) {
    int dig = 0;
    int numero = 0, reves = 0, pot = 1;
    int cifras = 0, suma = 0, pares = 0, impares = 0, mayor = 0;

    while (1) {
        do {
            printf("Ingresa un digito : ");
            scanf("%i", &dig);

            if (dig == 0) {
                printf("cero no valido mete otro valor pe.\n");
            }
        } while (dig == 0);

        if (dig < 0) {
            break;
        }

        cifras++;
        suma += dig;

        if (dig % 2 == 0) {
            pares++;
        } else {
            impares++;
        }

        if (cifras == 1 || dig > mayor) {
            mayor = dig;
        }

        numero = dig * pot + numero;
        reves = reves * 10 + dig;
        pot *= 10;
    }

    if (cifras > 0) {
        printf(" %i cifras que suman %i con %i pares y %i impares. ",
               cifras, suma, pares, impares);
        printf("La cifra es %i, al reves  %i y ", mayor, reves);

        if (numero == reves) {
            printf("es ganador.\n");
        } else {
            printf("no es ganador.\n");
        }
    }

    return 0;
}