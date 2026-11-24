/*
	Name:  buscaBinaria.cpp
	Author: Vinicius Lima
	Date: 24/11/26 11:01
	Description: Programa para implementar a busca binaria ou logaritmica
*/

#include <stdio.h>

//prototipação
int buscaBinaria(int *, int, int, int);
void swap(int *, int *);
void quickSort(int *, int, int);
int partition(int *, int, int);
//variavel global
int comp = 0;

main()
{
	int vet[] = {23, 12, 17, -2, 20, 24, 157, 50, 81, 53};
	int i, seek;
	int tam = sizeof(vet) / sizeof(int);
	int achou = -1;
	
	puts("Vetor Original: ");
	for(i = 0; i < tam; i++)
		printf("%d|", vet[i]);
	
	quickSort(vet, 0, tam - 1);
	
	puts("\nVetor Ordenado pelo quick sort");

		for(i = 0; i < tam; i++)
			printf("%d|", vet[i]);
			
	printf("\nQual elemento deseja buscar: ");
		scanf("%d", &seek);
		
	achou = buscaBinaria(vet, 0, tam - 1, seek);
	
	if(achou >= 0)
		printf("O elemento se encontra no indice %d", achou);
	else
		puts("Elemento nao encontrado no conjunto!!");
		
	printf("\nForam feitas %d comparacoes", comp);
}

//função da buscaBinaria
int buscaBinaria( int *V, int inicio, int fim, int seek)
{
	int meio;
	
	while( inicio <= fim)
	{
	 meio = (inicio + fim) / 2;
	 comp++;
	 	if(V[meio] == seek)
	 		return meio;	 		
		else if (seek > V[meio])
			inicio = meio + 1;
		else if(seek < V[meio])
			fim = meio - 1;
	}
	return -1;
}

//função que realiza as analises nas
//partições do conjunto de dados
int partition(int *V, int inicio, int fim)
{
	int pivot = V[inicio];
	int i = (fim + 1);
	
		for(int j = fim; j >= inicio + 1; j--)
		{
			if(V[j] >= pivot)
			{
				i--;
				swap(&V[i], &V[j]);
			}
		}
		swap(&V[i - 1], &V[inicio]);
		return(i - 1);
}




//função principal Quick Sort
void quickSort(int *V, int inicio, int fim)
{
	if(inicio < fim)
	{
		int pivot = partition(V, inicio, fim);
		quickSort(V, inicio, pivot - 1); //partição lado esquerdo
		quickSort(V, pivot + 1, fim); //partição lado direito
		
	}
}



//função para realizar a troca de elementos
//entre suas posições
void swap(int *a, int *b)
{
	int aux = *a;
	*a = *b;
	*b = aux;
	
}//fim swap

