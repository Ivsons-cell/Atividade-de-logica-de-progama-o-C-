#include<stdio.h>

int main (){
	FILE *arq = fopen("mensagem.txt","w");
	if(arq == NULL) return 1;
	
	if(fprintf(arq,"Minha primeira gravacao!\n") < 0){
		fclose(arq);
		return 1;
	}
	
	if(fclose(arq) == EOF) return 1;
	puts("Arquivo criado com sucesso!");
	return 0;
	
}
