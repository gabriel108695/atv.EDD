#include <stdio.h>

// Função que troca os valores usando ponteiros
void trocar(int *a, int *b) {
    int temp;
    temp = *a;   // guarda o valor de a
    *a = *b;     // coloca o valor de b em a
    *b = temp;   // coloca o valor guardado em b
}

int main() {
    int x = 10;
    int y = 20;

    printf("Antes da troca:\n");
    printf("x = %d, y = %d\n", x, y);

    // chama a função passando os endereços
    trocar(&x, &y);

    printf("\nDepois da troca:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}