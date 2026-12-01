#include <stdio.h>
#include <string .h>
#include <locale.h>

struct Aluno{
	int codigo;
	char nome;
	int idade;
	float nota;
};

struct Alunos Alunos[100];
int quantidade = 0;

void cadastra(){
	if (quantidade >= 100){
		printf("\nLimite de cadastros atingindos!\n");
		return;
	}


printf("\n--- CADASTRA ALUNO ---\n";);
scanf("%d",&alunos[quantidade].codigo);
getchar()


//verifica codigo duplicado
for(int i = 0; i < quantidade; i ++){
	if (alunos[i].codigo == alunos[quantidade].codigo){
		printf("Esse codigo ja existe!\n")
		return;
	}
}

}














int main(){
}
