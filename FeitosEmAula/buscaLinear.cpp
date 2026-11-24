/*
	Name: BuscaLinear.cpp 
	Author: Vinicius Lima
	Date: 24/11/26 10:44
	Description: Programa para implementar a busca linear ou sequencial
*/

#include <stdio.h>
//variavel global
int comp = 0;
//prototipação
int buscaLinear(int *, int , int, int);

main(){
	int vet[] = {23, 12, 17, -2, 20, 24, 157, 50, 81, 53};
	int i, seek, achou;
	achou = -1;
	i = seek = 0;
		int tam = sizeof(vet) / sizeof(int);
	
	puts("Conteudo do vetor: ");
		for(i = 0; i < tam; i++)
			printf("%d|", vet[i]);
			
	printf("\nQual elemento deseja buscar: ");
		scanf("%d", &seek);
		
	achou = buscaLinear(vet, 0, tam - 1, seek);
	
	if(achou >= 0)
		printf("O elemento se encontra no indice %d", achou);
	else
		puts("Elemento nao encontrado no conjunto!!");
		
	printf("\nForam feitas %d comparações", comp);
}

//Função para realizar a busca linear
int buscaLinear(int *V, int inicio, int fim, int seek)
{
	while(inicio <= fim)
	{	
		comp++;
		if(V[inicio] == seek)
			return inicio;
		else 
			inicio++;
		
		
			
	}
	return -1;
}

