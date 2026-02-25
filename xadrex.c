// xadrez.c - Desafio Nível Novato: Movimentando as Peças do Xadrez
// Autor: Edinaldo Alex - Jaboatão/PE
// GitHub Classroom: Tema 4 - Estruturas de Repetição (for, while, do-while)
// Data: 24/02/2026

#include <stdio.h>

int main() {
    int casas = 5;  // Constante para número de casas (Torre/Bispo)
    
    printf("=== MOVIMENTACAO DAS PECS - XADREZ ===\n\n");
    
    // 1. TORRE: 5 casas DIREITA (usa FOR)
    // Torre move linha reta horizontal/vertical
    printf("TORRE (for - 5 casas DIREITA):\n");
    for(int i = 1; i <= casas; i++) {
        printf("Casa %d: Direita\n", i);
    }
    printf("\n");
    
    // 2. BISPO: 5 casas diagonal CIMA/DIREITA (usa WHILE)
    // Bispo move apenas diagonal (combinação 2 direções)
    printf("BISPO (while - 5 casas CIMA/DIREITA):\n");
    int j = 1;
    while(j <= casas) {
        printf("Casa %d: Cima Direita\n", j);
        j++;
    }
    printf("\n");
    
    // 3. RAINHA: 8 casas ESQUERDA (usa DO-WHILE)
    // Rainha move todas direções (aqui horizontal esquerda)
    printf("RAINHA (do-while - 8 casas ESQUERDA):\n");
    int k = 1;
    do {
        printf("Casa %d: Esquerda\n", k);
        k++;
    } while(k <= 8);
    
    printf("\n=== FIM DAS SIMULACOES ===\n");
    return 0;
}
