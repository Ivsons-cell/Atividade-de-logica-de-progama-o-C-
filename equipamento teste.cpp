
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

// Estrutura do equipamento
typedef struct {
    int codigo;
    char nome[50];
    char marca[30];
    int quantidade;
} Equipamento;

// Estrutura da pilha
Equipamento pilha[MAX];
int topo = -1;

// Estrutura da fila
Equipamento fila[MAX];
int inicio = 0, fim = -1, total = 0;

// Ler números
int lerInt(char mensagem[]) {
    char entrada[100];
    int valor;

    while (1) {
        printf("%s", mensagem);
        fgets(entrada, sizeof(entrada), stdin);

        char *p;
        valor = strtol(entrada, &p, 10);

        if (p != entrada && *p == '\n') {
            return valor;
        }

        printf("Digite um numero valido!\n");
    }
}

// Cadastrar equipamento
Equipamento cadastrar() {
    Equipamento e;

    e.codigo = lerInt("Codigo: ");

    printf("Nome: ");
    fgets(e.nome, sizeof(e.nome), stdin);
    e.nome[strcspn(e.nome, "\n")] = '\0';

    printf("Marca: ");
    fgets(e.marca, sizeof(e.marca), stdin);
    e.marca[strcspn(e.marca, "\n")] = '\0';

    e.quantidade = lerInt("Quantidade: ");

    return e;
}

// Mostrar equipamento
void mostrar(Equipamento e) {
    printf("\nCodigo: %d", e.codigo);
    printf("\nNome: %s", e.nome);
    printf("\nMarca: %s", e.marca);
    printf("\nQuantidade: %d\n", e.quantidade);
}

// PILHA: adicionar
void empilhar(Equipamento e) {
    if (topo == MAX - 1) {
        printf("Pilha cheia!\n");
        return;
    }

    pilha[++topo] = e;
    printf("Equipamento registrado!\n");
}

// PILHA: remover
void desempilhar() {
    if (topo == -1) {
        printf("Pilha vazia!\n");
        return;
    }

    printf("Equipamento removido: %s\n",
           pilha[topo].nome);

    topo--;
}

// PILHA: listar
void listarPilha() {
    if (topo == -1) {
        printf("Nenhum equipamento registrado!\n");
        return;
    }

    for (int i = topo; i >= 0; i--) {
        mostrar(pilha[i]);
    }
}

// FILA: adicionar
void enfileirar(Equipamento e) {
    if (total == MAX) {
        printf("Fila cheia!\n");
        return;
    }

    fim = (fim + 1) % MAX;
    fila[fim] = e;
    total++;

    printf("Equipamento adicionado a fila!\n");
}

// FILA: atender
void desenfileirar() {
    if (total == 0) {
        printf("Fila vazia!\n");
        return;
    }

    printf("Atendendo equipamento: %s\n",
           fila[inicio].nome);

    inicio = (inicio + 1) % MAX;
    total--;
}

// FILA: listar
void listarFila() {
    if (total == 0) {
        printf("Fila vazia!\n");
        return;
    }

    for (int i = 0; i < total; i++) {
        int pos = (inicio + i) % MAX;
        mostrar(fila[pos]);
    }
}

// BUBBLE SORT
void bubbleSort() {
    if (topo < 1) {
        printf("Poucos equipamentos para ordenar!\n");
        return;
    }

    // Criar copia da pilha
    Equipamento copia[MAX];

    for (int i = 0; i <= topo; i++) {
        copia[i] = pilha[i];
    }

    Equipamento aux;

    for (int i = 0; i < topo; i++) {
        for (int j = 0; j < topo - i; j++) {

            if (copia[j].codigo > copia[j + 1].codigo) {
                aux = copia[j];
                copia[j] = copia[j + 1];
                copia[j + 1] = aux;
            }
        }
    }

    printf("\n=== EQUIPAMENTOS ORDENADOS ===\n");

    for (int i = 0; i <= topo; i++) {
        mostrar(copia[i]);
    }
}

// MENU PRINCIPAL
int main() {
    int opcao;
    Equipamento e;

    do {
        printf("\n================================\n");
        printf(" SISTEMA DE REGISTRO DE EQUIPAMENTOS\n");
        printf("================================\n");
        printf("1 - Registrar equipamento (Pilha)\n");
        printf("2 - Consultar equipamentos\n");
        printf("3 - Remover equipamento (Pilha)\n");
        printf("4 - Adicionar equipamento a fila\n");
        printf("5 - Atender equipamento da fila\n");
        printf("6 - Listar equipamentos da fila\n");
        printf("7 - Ordenar equipamentos (Bubble Sort)\n");
        printf("0 - Sair\n");
        printf("================================\n");

        opcao = lerInt("Escolha uma opcao: ");

        switch (opcao) {

            case 1:
                printf("\n=== REGISTRO DE EQUIPAMENTO ===\n");
                e = cadastrar();
                empilhar(e);
                break;

            case 2:
                printf("\n=== EQUIPAMENTOS REGISTRADOS ===\n");
                listarPilha();
                break;

            case 3:
                desempilhar();
                break;

            case 4:
                printf("\n=== ADICIONAR A FILA ===\n");
                e = cadastrar();
                enfileirar(e);
                break;

            case 5:
                desenfileirar();
                break;

            case 6:
                printf("\n=== EQUIPAMENTOS NA FILA ===\n");
                listarFila();
                break;

            case 7:
                bubbleSort();
                break;

            case 0:
                printf("Sistema encerrado!\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}

