#include <stdio.h>

int main(void) {
    int i, j, n;

    printf("Ingresa n: ");
    scanf("%i", &n);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            if(i == 1 || j == n || j == i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}