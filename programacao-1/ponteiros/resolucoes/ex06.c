#include <stdio.h>

int main() {
    char frase[] = "não gosto de programar em C";

    char *p = frase;

    p = p + sizeof("não ") - 1;

    printf("%s\n", p);

    return 0;
}