#include <stdio.h>

int main(void) {
    char cad[100], limpia[100];
    int i = 0, j = 0, len = 0, es_palindromo = 1;

    printf("Escribe una cadena: ");
    fgets(cad, 100, stdin);
    
    for (i = 0; cad[i] != '\0'; i++) {
        char c = cad[i];
        if (c == '\n') {
            continue;
        }
        if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }
        if (c != ' ') {
            limpia[j] = c;
            j++;
        }
    }
    limpia[j] = '\0';
    len = j;
    for (i = 0; i < len / 2; i++) {
        if (limpia[i] != limpia[len - 1 - i]) {
            es_palindromo = 0;
            break;
        }
    }

    if (len > 0 && es_palindromo) {
        printf("Es palindromo\n");
    } else {
        printf("No es palindromo\n");
    }

    return 0;
}