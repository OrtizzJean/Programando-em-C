/*
 * Plataforma: Beecrowd
 * Desafio: 1171 - Frequência de Números.
 * Link: https://judge.beecrowd.com/pt/problems/view/1171
 * Autor: Jean Ortiz (OrtizzJean)
 * Data: 07/12/2026
 * Conceitos: Arrays de Frequência (Counting), Indexação Direta, Estruturas de Repetição
 * Descrição: Neste problema sua tarefa será ler vários números e em seguida dizer quantas
   vezes cada número aparece na entrada de dados, ou seja, deve-se escrever cada um dos 
   valores distintos que aparecem na entrada por ordem crescente de valor.
 */



#include <stdio.h>
#define MAX_VALOR 2000

int main(void) {
    int n, x;
    // Índices de 0 a 2000 inicializados com 0.
    int freq[MAX_VALOR + 1] = {0};
    
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    
    // Contabiliza a ocorrência de cada valor lido.
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x >= 1 && x <= MAX_VALOR) {
            freq[x]++;
        }
    }
    
    // Percorre em ordem crescente e exibe os valores que apareceram.
    for (int i = 1; i <= MAX_VALOR; i++) {
        if (freq[i] > 0) {
            printf("%d aparece %d vez(es)\n", i, freq[i]);
        }
    }

    return 0;
}
