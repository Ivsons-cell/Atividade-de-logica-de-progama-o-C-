#include <stdio.h>
#include <string.h>

struct Cliente {
    int codigo;
    char nome[50];
    char cidade[40];
    int idade;
};

int main() {
    struct Cliente cliente1;

    cliente1.codigo = 301;
    strcpy(cliente1.nome, "Ana Oliveira");
    strcpy(cliente1.cidade, "Salvador");
    cliente1.idade = 32;

    printf("=== DADOS DO CLIENTE ===\n");
    printf("Codigo: %d\n", cliente1.codigo);
    printf("Nome: %s\n", cliente1.nome);
    printf("Cidade: %s\n", cliente1.cidade);
    printf("Idade: %d\n", cliente1.idade);

    return 0;
}
