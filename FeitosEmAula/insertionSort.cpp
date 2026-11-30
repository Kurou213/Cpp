/*
	Name: InsertionSort.cpp 
	Author: Vinicius Lima
	Date: 29/09/26 11:06
	Description: 
*/

#include<stdio.h>
#include<time.h>
#include<windows.h>
#include<stdlib.h>

void insertionSort(int *, int);
long int trocas, comp;
clock_t inicio, fim;
double tempo;

main(){
	//int vet[] = {23, 12, 17, -2, 20, 24, 157, 50, 81, 53};
	int vet[10];
	int tam = sizeof(vet)/sizeof(int);
	srand(time(NULL));
	for(int v = 0; v < tam; v++){
		vet[v] = rand()%10;
	}
	
	trocas = comp = 0;
	printf("Vetor DEsordenado:\n");
	for(int i = 0; i < tam; i++){
		printf("[%d]", vet[i]);
	}
	
	insertionSort(vet, tam);
	
	printf("\n\nVetor ORDENADO:\n");
	for(int i = 0; i < tam; i++){
		printf("[%d]", vet[i]);
	}
	
	printf("\n\nTrocas: %d", trocas);
	printf("\nComparacoes: %d", comp);
	printf("\n\nTempo decorrido para ordenacao: %.2f", tempo);
}

void insertionSort(int *V, int tam){
	
	inicio = clock();
	
	int chave = 0;
	int i, j;
	for(int i = 1; i < tam; i++){
		chave = V[i];
		j = i - 1;
		while(j >= 0 && chave < V[j]){
			comp++;
			trocas++;
			V[j + 1] =  V[j];
			j--;
		}
		V[j + 1] = chave;
		trocas++;
	}
	fim = clock();
	tempo = ((double)fim-inicio)/CLOCKS_PER_SEC;
}
