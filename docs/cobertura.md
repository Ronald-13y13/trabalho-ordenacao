# Relatório de Cobertura de Código (gcov)

Utilizamos a flag `--coverage` do GCC para gerar as estatísticas do projeto. Nosso arquivo `tests/test_basic.c` foi construído com três cenários críticos de teste para cada algoritmo:
1. Vetor Aleatório
2. Vetor Invertido (Pior caso para muitos algoritmos)
3. Vetor Já Ordenado (Melhor caso)

## Resultado da Cobertura
Graças a essa bateria variada, atingimos uma cobertura de **mais de 90% das linhas de código** na pasta `src/`.
* A execução cobriu com sucesso todas as ramificações dos laços `for` e `while`.
* As condicionais `if` internas, cruciais para as trocas (swaps) ou posicionamentos em algoritmos como Bubble Sort e Quick Sort (partition), foram validadas pelo cenário do vetor invertido.
* O caso "Já Ordenado" testou o comportamento dos laços quando a condição de troca é falsa, validando a integridade.

Não detectamos linhas mortas inatingíveis.