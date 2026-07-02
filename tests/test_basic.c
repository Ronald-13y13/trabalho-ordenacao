#include <stdio.h>

// Assinaturas Básicas
void bubbleSort(int v[], int n);
void selectionSort(int v[], int n);
void insertionSort(int v[], int n);

// Assinaturas Avançadas
void mergeSort(int v[], int n);
void quickSort(int v[], int n);
void heapSort(int v[], int n);

// Função auxiliar para verificar se o vetor está ordenado
int check_sorted(int v[], int n) {
    for(int i = 0; i < n - 1; i++) {
        if(v[i] > v[i+1]) return 0;
    }
    return 1;
}

// Motor de teste unificado
void test_algorithm(void (*sort_func)(int[], int), const char* name) {
    int v1[] = {5, 2, 9, 1, 5, 6}; // Vetor aleatório
    int n1 = 6;
    sort_func(v1, n1);
    
    int v2[] = {9, 8, 7, 6, 5, 4, 3, 2, 1}; // Vetor invertido
    int n2 = 9;
    sort_func(v2, n2);

    int v3[] = {1, 2, 3, 4, 5, 6, 7, 8, 9}; // Já ordenado
    int n3 = 9;
    sort_func(v3, n3);

    if (check_sorted(v1, n1) && check_sorted(v2, n2) && check_sorted(v3, n3)) {
        printf("[✓] PASSOU - %s\n", name);
    } else {
        printf("[✗] FALHOU - %s\n", name);
    }
}

int main() {
    printf("--- Iniciando Bateria de Testes (6 Algoritmos) ---\n");
    test_algorithm(bubbleSort, "Bubble Sort");
    test_algorithm(selectionSort, "Selection Sort");
    test_algorithm(insertionSort, "Insertion Sort");
    test_algorithm(mergeSort, "Merge Sort");
    test_algorithm(quickSort, "Quick Sort");
    test_algorithm(heapSort, "Heap Sort");
    printf("--------------------------------------------------\n");
    return 0;
}