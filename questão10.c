#include <stdio.h>

void copiarString(char *origem, char *destino) {
    int i = 0;
    while (origem[i] != '\0') {   // percorre até encontrar o fim da string
        destino[i] = origem[i];   // copia caractere por caractere
        i++;
    }
    destino[i] = '\0';            // adiciona o terminador na string destino
}

int main() {
    char origem[] = "Copiando strings em C!";
    char destino[50];  // precisa ser grande o suficiente para armazenar a cópia

    copiarString(origem, destino);

    printf("String original: %s\n", origem);
    printf("String copiada: %s\n", destino);

    return 0;
}