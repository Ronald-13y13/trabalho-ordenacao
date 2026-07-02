# 🤖 Uso de Ferramentas de IA no Projeto

## Ferramentas Utilizadas
- [x] ChatGPT / GPT-4o
- [ ] GitHub Copilot
- [x] Claude / Gemini
- [ ] Outra: _______________

## Como Usamos (exemplos reais)
| Prompt / Solicitação | O que a IA gerou | O que adaptamos/validamos |
|---|---|---|
| "Escreva o esqueleto inicial para testar um algoritmo C" | Código boilerplate de teste | Adaptamos para rodar 3 cenários (aleatório, invertido, ordenado) |
| "Preciso do Merge Sort em C padrão" | Código do algoritmo | Isolamos as funções recursivas auxiliares no mesmo arquivo |
| "Como criar as pastas rápido no terminal" | Script Bash de mkdir | Substituímos por criação manual no VS Code devido a erro no ambiente |

## Validação & Domínio
- [x] Compilamos e rodamos todo código gerado ou sugerido
- [x] Todos conseguem explicar o funcionamento de cada algoritmo em 2 minutos
- [x] Não submetemos blocos inteiros sem revisão linha a linha

## Reflexão Final
A IA foi essencial como um copiloto para agilizar a criação dos esqueletos de código e a compreensão imediata das ferramentas do GCC (gcov e gprof). O maior desafio e aprendizado, no entanto, foi acoplar os códigos soltos e estruturar o projeto modular, forçando a leitura atenta de cada ponteiro e variável de índice sugerida pela ferramenta.