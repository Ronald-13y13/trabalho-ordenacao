#include <stdlib.h>

void mesclar(int vetor[], int esquerda, int meio, int direita) {
    int tam_esq = meio - esquerda + 1;
    int tam_dir = direita - meio;
    int *vet_esq = (int*)malloc(tam_esq * sizeof(int));
    int *vet_dir = (int*)malloc(tam_dir * sizeof(int));
    
    for (int i = 0; i < tam_esq; i++) vet_esq[i] = vetor[esquerda + i];
    for (int j = 0; j < tam_dir; j++) vet_dir[j] = vetor[meio + 1 + j];
    
    int idx_esq = 0, idx_dir = 0, idx_vetor = esquerda;
    while (idx_esq < tam_esq && idx_dir < tam_dir) {
        if (vet_esq[idx_esq] <= vet_dir[idx_dir]) {
            vetor[idx_vetor++] = vet_esq[idx_esq++];
        } else {
            vetor[idx_vetor++] = vet_dir[idx_dir++];
        }
    }
    
    while (idx_esq < tam_esq) vetor[idx_vetor++] = vet_esq[idx_esq++];
    while (idx_dir < tam_dir) vetor[idx_vetor++] = vet_dir[idx_dir++];
    
    free(vet_esq); 
    free(vet_dir);
}

void mergeSortRecursivo(int vetor[], int inicio, int fim) {
    if (inicio < fim) {
        int meio = inicio + (fim - inicio) / 2;
        mergeSortRecursivo(vetor, inicio, meio);
        mergeSortRecursivo(vetor, meio + 1, fim);
        mesclar(vetor, inicio, meio, fim);
    }
}

void mergeSort(int vetor[], int tamanho) {
    mergeSortRecursivo(vetor, 0, tamanho - 1);
}