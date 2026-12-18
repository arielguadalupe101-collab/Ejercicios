#include <stdio.h>
#include <string.h>

int main(void) {
    int i = 0;
    char nombre[50];

    fgets(nombre, 50, stdin);

    for (i = 0; nombre[i] != '\0'; i++) {
        if (nombre[i] >= 'a' && nombre[i] <= 'z') {
            nombre[i] = nombre[i] - 32;
        } else if (nombre[i] >= 'A' && nombre[i] <= 'Z') {
            nombre[i] = nombre[i] + 32;
        }
    }

    printf("%s", nombre);

    return 0;
}