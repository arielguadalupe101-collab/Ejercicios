#include <stdio.h>

int main(void) {
    int i, j, n;

    printf("Ingresa n: ");
    scanf("%i", &n);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            if(j == n || j == n-i+1 || i == n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}