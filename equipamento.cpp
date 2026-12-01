#include<stdio.h>

int main (){
	FILE *arq = fopen("Equipamento.txt","w");
	if(arq == NULL) return 1;
	
	int codigo = 101, ram = 16;
	char nome[] = "Notebook Dell";
	
    int ok = fprintf(arq, "%d; %s;%d\n", codigo, nome, ram ) >= 0;
	
	
	if(fclose(arq) == EOF) ok = 0;
	
	return ok ? 0 : 1;

	return 0;
	
}
