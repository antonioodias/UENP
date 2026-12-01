#include <stdio.h>

#define MAX 100

int main() {
    int prog1[MAX], prog2[MAX];
    int n1, n2;

    printf("Quantidade de alunos em Programacao I: ");
    scanf("%d", &n1);

    printf("Digite os codigos de matricula:\n");

    for (int i = 0; i < n1; i++) {
        scanf("%d", prog1 + i);
    }

    printf("Quantidade de alunos em Programacao II: ");
    scanf("%d", &n2);

    printf("Digite os codigos de matricula:\n");

    for (int i = 0; i < n2; i++) {
        scanf("%d", prog2 + i);
    }

    printf("Alunos matriculados nas duas disciplinas:\n");

    for (int i = 0; i < n1; i++) {

        for (int j = 0; j < n2; j++) {

            if (*(prog1 + i) == *(prog2 + j)) {
                printf("%d\n", *(prog1 + i));
                break;
            }

        }
    }

    return 0;
}