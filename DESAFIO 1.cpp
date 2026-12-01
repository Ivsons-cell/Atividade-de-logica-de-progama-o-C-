#include <stdio.h>
#include <string.h>

struct Funcionario {
    int matricula;
    char nome[50];
    int idade;
    float salario;
};

int main() {
    struct Funcionario funcionario1;

    funcionario1.matricula = 1001;
    strcpy(funcionario1.nome, "Carlos Silva");
    funcionario1.idade = 28;
    funcionario1.salario = 2500.00;

    printf("=== DADOS DO FUNCIONARIO ===\n");
    printf("Matricula: %d\n", funcionario1.matricula);
    printf("Nome: %s\n", funcionario1.nome);
    printf("Idade: %d\n", funcionario1.idade);
    printf("Salario: R$ %.2f\n", funcionario1.salario);

    return 0;
}
