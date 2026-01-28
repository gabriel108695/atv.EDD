#include <stdio.h>

int main() {
    int vetor[10]; // vetor de 10 inteiros

    // preenchendo o vetor com valores de 1 a 10
    for (int i = 0; i < 10; i++) {
        vetor[i] = i + 1;
    }

    // imprimindo conteúdo e endereço de cada posição
    for (int i = 0; i < 10; i++) {
        printf("Posição %d -> Valor: %d | Endereço: %p\n", i, vetor[i], (void*)&vetor[i]);
    }

    return 0;
}