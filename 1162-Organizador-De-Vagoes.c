/*
 * Plataforma: Beecrowd
 * Desafio: 1162 - Organizador de Vagões (Train Swapping)
 * Link: https://judge.beecrowd.com/pt/problems/view/1162
 * Autor: Jean Ortiz (OrtizzJean)
 * Data: 07/12/2026
 * Conceitos: Bubble Sort, Contagem de inversões, Vetores, Laços aninhados
 * Descrição: Na estação de trem você ainda pode encontrar o último dos “organizadores de vagões”.
 Um Organizador de vagões um empregado cujo trabalho é apenas reordenar os vagões do trem,
 trocando-os de posição. Uma vez que os vagões são organizados em uma ordem considerada ótima,
 o condutor pode desconectar cada vagão e colocá-los na estação.
 O título “organizador de vagões” é dado à pessoa que realiza esta tarefa, cuja estação fica
 perto de uma ponte. Ao invés da ponte poder subir ou descer, ela roda sobre um pilar que fica
 no centro do rio. Após rodar 90 graus, os barcos podem passar na esquerda ou direita dela.
 O Primeiro organizador de vagões descobriu que girando a ponte 180 graus com dois vagões em cima
 dela, é possível a troca de lugar entre os dois vagões. Obviamente a ponte pode operar no máximo com dois vagões sobre ela.
 Agora que quase todos os organizadores de vagões já faleceram, a estação gostaria de automatizar esta operação.
 Parte do programa a ser desenvolvido é uma rotina que decide para um dado trem com um determinado número de vagões,
 o número de trocas entre trens adjacentes que são necessárias para que o  trem fique ordenado. Sua tarefa é criar tal rotina.
 */


#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        int l;
        scanf("%d", &l);

        int vagoes[55];
        for (int i = 0; i < l; i++) {
            scanf("%d", &vagoes[i]);
        }

        int swaps = 0;

        // Bubble Sort contando cada troca entre elementos adjacentes
        for (int i = 0; i < l - 1; i++) {
            for (int j = 0; j < l - 1 - i; j++) {
                if (vagoes[j] > vagoes[j + 1]) {
                    int temp = vagoes[j];
                    vagoes[j] = vagoes[j + 1];
                    vagoes[j + 1] = temp;
                    swaps++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", swaps);
    }

    return 0;
}
