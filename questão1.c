#include <stdio.h>

int main() {
    int inteiro = 10;
    float real = 3.14f;
    char caractere = 'A';
    double real_duplo = 2.71828;

    int *pInteiro = &inteiro;
    float *pReal = &real;
    char *pCaractere = &caractere;
    double *pRealDuplo = &real_duplo;

    printf("INT:\n");
    printf("  Valor: %d\n", *pInteiro);
    printf("  Endereco: %p\n\n", pInteiro);

    printf("FLOAT:\n");
    printf("  Valor: %.2f\n", *pReal);
    printf("  Endereco: %p\n\n", pReal);

    printf("CHAR:\n");
    printf("  Valor: %c\n", *pCaractere);
    printf("  Endereco: %p\n\n", pCaractere);

    printf("DOUBLE:\n");
    printf("  Valor: %.5lf\n", *pRealDuplo);
    printf("  Endereco: %p\n", pRealDuplo);

    return 0;
}