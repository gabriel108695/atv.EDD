#include <stdio.h>

// Definição da struct
struct Cliente {
    char nome[50];
    int idade;
};

// Função para alterar os dados usando ponteiro
void alterar(struct Cliente *c) {
    c->idade = 40;              // altera idade
    sprintf(c->nome, "Carlos"); // altera nome
}

// Função para imprimir os dados
void imprimir(struct Cliente *c) {
    printf("Nome: %s\n", c->nome);
    printf("Idade: %d\n", c->idade);
}

int main() {
    struct Cliente cliente; // cria variável do tipo Cliente

    // valores iniciais
    sprintf(cliente.nome, "Ana");
    cliente.idade = 25;

    printf("Dados originais:\n");
    imprimir(&cliente);

    // altera usando ponteiro
    alterar(&cliente);

    printf("\nDados alterados:\n");
    imprimir(&cliente);

    return 0;
}