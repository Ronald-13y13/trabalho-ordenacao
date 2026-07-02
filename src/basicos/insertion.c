void insertionSort(int vetor[], int tamanho) {
    for (int i = 1; i < tamanho; i++) {
        int elemento_chave = vetor[i];
        int posicao_anterior = i - 1;
        
        while (posicao_anterior >= 0 && vetor[posicao_anterior] > elemento_chave) {
            vetor[posicao_anterior + 1] = vetor[posicao_anterior];
            posicao_anterior--;
        }
        vetor[posicao_anterior + 1] = elemento_chave;
    }
}