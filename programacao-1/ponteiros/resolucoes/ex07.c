#include <stdio.h>

int main() {
    int matriz[4][4];
    int x, contador = 0;

    printf("Digite os elementos da matriz:\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", (*(matriz + i) + j));
        }
    }

    printf("Digite o valor de x: ");
    scanf("%d", &x);

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {

            if (*(*(matriz + i) + j) == x) {
                contador++;
            }

        }
    }

    printf("O numero %d aparece %d vezes.\n", x, contador);

    return 0;
}