#include<stdio.h>

int main (){
	FILE *arquivo = fopen("dados.txt","w");
	
	if(arquivo == NULL){
		puts("Erro ao abrir arquivo.");
		return 1;
		
	}
	
	fclose(arquivo);
	return 0;
}
