#include <stdio.h>

int main() {
    int n, i;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int vetor[n];

    // Leitura dos valores
    printf("Digite %d valores inteiros:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }

    // Ponteiros para maior e menor
    int *pMaior = &vetor[0];
    int *pMenor = &vetor[0];

    // Identificação do maior e menor
    for (i = 1; i < n; i++) {
        if (vetor[i] > *pMaior) {
            pMaior = &vetor[i];
        }
        if (vetor[i] < *pMenor) {
            pMenor = &vetor[i];
        }
    }

    // Exibição dos resultados
    printf("Maior valor: %d\n", *pMaior);
    printf("Menor valor: %d\n", *pMenor);

    return 0;
}