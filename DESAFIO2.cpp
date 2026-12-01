#include <stdio.h>
#include <string.h>

struct Computador {
    int codigo;
    char marca[30];
    int memoriaRAM;
    int armazenamento;
    float preco;
};

int main() {
    struct Computador computador1;

    computador1.codigo = 201;
    strcpy(computador1.marca, "Dell");
    computador1.memoriaRAM = 16;
    computador1.armazenamento = 512;
    computador1.preco = 3500.00;

    printf("=== DADOS DO COMPUTADOR ===\n");
    printf("Codigo: %d\n", computador1.codigo);
    printf("Marca: %s\n", computador1.marca);
    printf("Memoria RAM: %d GB\n", computador1.memoriaRAM);
    printf("Armazenamento: %d GB\n", computador1.armazenamento);
    printf("Preco: R$ %.2f\n", computador1.preco);

    return 0;
}
