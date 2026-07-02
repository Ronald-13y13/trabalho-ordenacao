void selectionSort(int vetor[], int tamanho) {
    for (int atual = 0; atual < tamanho - 1; atual++) {
        int indice_menor = atual;
        
        for (int proximo = atual + 1; proximo < tamanho; proximo++) {
            if (vetor[proximo] < vetor[indice_menor]) {
                indice_menor = proximo;
            }
        }
        
        if (indice_menor != atual) {
            int aux = vetor[indice_menor];
            vetor[indice_menor] = vetor[atual];
            vetor[atual] = aux;
        }
    }
}