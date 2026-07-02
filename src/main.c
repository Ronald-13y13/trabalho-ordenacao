#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Protótipos das funções de ordenação exigidas
void bubbleSort(int v[], int n);
void selectionSort(int v[], int n);
void insertionSort(int v[], int n);
void mergeSort(int v[], int n);
void quickSort(int v[], int n);
void heapSort(int v[], int n);

// Função auxiliar para exibir o vetor no terminal
void imprimirVetor(int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main() {
    int opcao;
    int n = 10;
    int v[10];

    // Inicializa o gerador de números aleatórios com base no tempo atual
    srand(time(NULL));

    printf("==================================================\n");
    printf("   SISTEMA INTERATIVO DE ALGORITMOS DE ORDENACAO  \n");
    printf("==================================================\n");
    
    while (1) {
        printf("\nEscolha o algoritmo que deseja executar:\n");
        printf("1 - Bubble Sort    (Metodo Basico)\n");
        printf("2 - Selection Sort (Metodo Basico)\n");
        printf("3 - Insertion Sort (Metodo Basico)\n");
        printf("4 - Merge Sort     (Metodo Avançado)\n");
        printf("5 - Quick Sort     (Metodo Avançado)\n");
        printf("6 - Heap Sort      (Metodo Avançado)\n");
        printf("0 - Sair do Programa\n");
        printf("Opcao: ");
        
        if (scanf("%d", &opcao) != 1) {
            break;
        }

        if (opcao == 0) {
            break;
        }
        
        if (opcao < 1 || opcao > 6) {
            printf("[Erro] Opcao invalida! Tente novamente.\n");
            continue;
        }

        // Gera elementos aleatórios de 0 a 99 para o vetor de teste
        for (int i = 0; i < n; i++) {
            v[i] = rand() % 100;
        }

        printf("\nVetor Original: ");
        imprimirVetor(v, n);

        switch (opcao) {
            case 1:
                bubbleSort(v, n);
                printf("Ordenado via Bubble Sort: ");
                break;
            case 2:
                selectionSort(v, n);
                printf("Ordenado via Selection Sort: ");
                break;
            case 3:
                insertionSort(v, n);
                printf("Ordenado via Insertion Sort: ");
                break;
            case 4:
                mergeSort(v, n);
                printf("Ordenado via Merge Sort: ");
                break;
            case 5:
                quickSort(v, n);
                printf("Ordenado via Quick Sort: ");
                break;
            case 6:
                heapSort(v, n);
                printf("Ordenado via Heap Sort: ");
                break;
        }

        imprimirVetor(v, n);
        printf("==================================================\n");
    }

    printf("\nPrograma encerrado com sucesso. Pronto para a avaliacao!\n");
    return 0;
}