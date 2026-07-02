void trocar(int *ptrA, int *ptrB) {
    int auxiliar = *ptrA;
    *ptrA = *ptrB;
    *ptrB = auxiliar;
}

int particionar(int vetor[], int limite_inf, int limite_sup) {
    int pivo = vetor[limite_sup];
    int menor_idx = (limite_inf - 1);
    
    for (int atual = limite_inf; atual < limite_sup; atual++) {
        if (vetor[atual] <= pivo) {
            menor_idx++;
            trocar(&vetor[menor_idx], &vetor[atual]);
        }
    }
    trocar(&vetor[menor_idx + 1], &vetor[limite_sup]);
    return (menor_idx + 1);
}

void quickSortRecursivo(int vetor[], int limite_inf, int limite_sup) {
    if (limite_inf < limite_sup) {
        int indice_pivo = particionar(vetor, limite_inf, limite_sup);
        quickSortRecursivo(vetor, limite_inf, indice_pivo - 1);
        quickSortRecursivo(vetor, indice_pivo + 1, limite_sup);
    }
}

void quickSort(int vetor[], int tamanho) {
    quickSortRecursivo(vetor, 0, tamanho - 1);
}