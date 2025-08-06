#include <stdio.h>
#include <iostream>
#include <new>
#include <string>
#include <stdlib.h>
#include "portable_utils.h"
#define TAM 10

using namespace std;

void imprimir_vetor(int vetor[TAM]){

    for(int i = 0; i < TAM; i++){
        if(i != TAM -1){
            cout << vetor[i] << " - ";
        }else{
            cout << vetor[i];
        }
    }

}

int busca_binaria(int vetor[TAM], int valorProcurado, int *posicaoEncontrada, int esquerda, int direita){


    int meio;

    if(esquerda >= direita){
        return -1;
    }

    meio = (esquerda + direita)/2;

    if(vetor[meio] == valorProcurado){
        *posicaoEncontrada = meio;
        return 1;
    }

    if(vetor[meio] < valorProcurado){
        return busca_binaria(vetor, valorProcurado, posicaoEncontrada, meio + 1, direita);
    }else{
        return busca_binaria(vetor, valorProcurado, posicaoEncontrada, esquerda, meio - 1);
    }
}

int main(){

    int vetor[TAM] = {10,20,30,40,50,60,70,80,90,100};
    int valorProcurado;
    int posicaoEncontrada;

    Clear();
    imprimir_vetor(vetor);


    printf("\nQual numero deseja encontrar?");
    printf("\n||");
    scanf("%d", &valorProcurado);

   int resultado = busca_binaria(vetor, valorProcurado, &posicaoEncontrada, 0, TAM - 1);

    if(resultado == 1){
        cout << "O valor foi encontrado na posicao " << posicaoEncontrada << "\n";
    }else{
        cout << "Valor não encontrado\n";
    }

    return 0;
}
