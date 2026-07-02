void bubbleSort(int vetor[], int tamanho) {
    int aux;
    int houve_troca;
    
    for (int i = 0; i < tamanho - 1; i++) {
        houve_troca = 0;
        for (int j = 0; j < tamanho - i - 1; j++) {
            if (vetor[j] > vetor[j + 1]) {
                aux = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = aux;
                houve_troca = 1;
            }
        }
        if (!houve_troca) break;
    }
}