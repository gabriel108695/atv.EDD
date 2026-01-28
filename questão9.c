#include <stdio.h>

void copiar(int *origem, int *destino, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        destino[i] = origem[i]; 
    }
}

int main() {
    int vetorOrigem[5] = {100, 200, 300, 400, 500}; 
    int vetorDestino[5];                   

    copiar(vetorOrigem, vetorDestino, 5); 

    for (int i = 0; i < 5; i++) {
        printf("%d ", vetorDestino[i]);
    }

    return 0;
}