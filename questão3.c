#include <stdio.h>

int main() {
    int tamv;
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamv);

    float vetor[tamv];
    float *p = vetor; 
    
    for (int i = 0; i < tamv; i++) {
        scanf("%f", p + i);
    }

    
    for (int i = 0; i < tamv; i++) {
        printf("%.2f ", *(p + i));
    }

    return 0;
}