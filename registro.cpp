#include<stdio.h>

int main (){
	FILE *arq = fopen("Equipamento.txt","w");
	if(arq == NULL) return 1;
	
	int codigo, ram;
	char nome[50];
	
	int lidos = fscanf(arq, "%d; %49[^;]; %d\n", codigo, nome, ram) >= 0;
	
   
	
	if (lidos == 3){
	   printf("%d - %s - %d GB\n", codigo, nome, ram);
}else{
	puts("Formato invalido.");
}
fclose(arq);

return lidos == 3 ? 0 : 1;
	
}
