void constroiMaxHeap(int vetor[], int tamanho, int indice_raiz) {
    int maior = indice_raiz;
    int filho_esq = 2 * indice_raiz + 1;
    int filho_dir = 2 * indice_raiz + 2;
    
    if (filho_esq < tamanho && vetor[filho_esq] > vetor[maior])
        maior = filho_esq;
        
    if (filho_dir < tamanho && vetor[filho_dir] > vetor[maior])
        maior = filho_dir;
        
    if (maior != indice_raiz) {
        int aux = vetor[indice_raiz];
        vetor[indice_raiz] = vetor[maior];
        vetor[maior] = aux;
        constroiMaxHeap(vetor, tamanho, maior);
    }
}

void heapSort(int vetor[], int tamanho) {
    for (int i = tamanho / 2 - 1; i >= 0; i--) {
        constroiMaxHeap(vetor, tamanho, i);
    }
        
    for (int i = tamanho - 1; i > 0; i--) {
        int aux = vetor[0];
        vetor[0] = vetor[i];
        vetor[i] = aux;
        constroiMaxHeap(vetor, i, 0);
    }
}