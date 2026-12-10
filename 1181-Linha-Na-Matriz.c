/*
 * Plataforma: Beecrowd
 * Desafio: 1181 - Linha na Matriz.
 * Link: https://judge.beecrowd.com/pt/problems/view/1181
 * Autor: Jean Ortiz (OrtizzJean)
 * Data: 10/12/2026
 * Conceitos: Matrizes bidimensionais, leitura formatada (scanf),
 * estruturas de repetição aninhadas e ponto flutuante.
 * Descrição: Neste problema você deve ler um número, indicando uma
   linha da matriz na qual uma operação deve ser realizada, um caractere
   maiúsculo, indicando a operação que será realizada, e todos os elementos
   de uma matriz M[12][12]. Em seguida, calcule e mostre a soma ou a média
   dos elementos que estão na área verde da matriz, conforme for o caso.
 */

#include <stdio.h>
#define TAM 12
 
int main() {
    int L;
    char T;
    double M[TAM][TAM];
    double soma = 0.0;
    
    //Leitura da linha alvo e do tipo de operação ("S" ou "M").
    //O espaço antes de %c consome o '\n' residual do buffer de entrada.
    scanf("%d", &L);
    scanf(" %c", &T);
    
    //Preenchimento da matriz 12x12 linha por linha, da esquerda para a direita
    for (int i =0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            scanf("%lf", &M[i][j]);
        }
    }
    
    //Soma de todos os 12 elementos da linha L escolhida
    for (int j = 0; j < TAM; j++){
        soma += M[L][j];
    }
    
    //Saida formatada com 1 casa decimal
    if (T == 'S'){
        printf("%.1lf\n", soma);
    } else if (T == 'M'){
        printf("%.1lf\n", soma / TAM);
    }
    
   
    return 0;
}
