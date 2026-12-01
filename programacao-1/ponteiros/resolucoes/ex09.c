#include <stdio.h>

#define MAX 255

int main() {
    char str[MAX], caractere;
    int count = 0;

    printf("Entre com a string: ");
    fgets(str, MAX, stdin);

    printf("Entre com o caractere: ");
    scanf("%c", &caractere);

    char *p = str;

    while (*p != '\0') {

        if (*p == caractere) {
            printf("%td\n", p - str);
            count++;
        }

        p++;
    }

    if (count == 0) {
        printf("-1\n");
    }

    return 0;
}