#include <stdio.h>

/*
    Simulador de Movimentos de Xadrez em C

    Este programa simula a movimentação básica de TODAS as peças
    do xadrez, exibindo no console os passos de cada movimento.

    Objetivos do projeto:
    - Praticar funções em C
    - Trabalhar com estruturas de repetição
    - Organizar código de forma modular
    - Simular regras básicas de movimentação de peças
*/

// ================= FUNÇÕES DE MOVIMENTAÇÃO =================

// Função que simula o movimento do Bispo
// O bispo se move em diagonal
void moverBispo(int casas) {
    printf("\nMovimentação do Bispo (%d casas na diagonal):\n", casas);

    for (int i = 0; i < casas; i++) {
        printf("Cima\n");
        printf("Direita\n");
    }
}

// Função que simula o movimento da Torre
// A torre se move em linha reta
void moverTorre(int casas) {
    printf("\nMovimentação da Torre (%d casas para a direita):\n", casas);

    for (int i = 0; i < casas; i++) {
        printf("Direita\n");
    }
}

// Função que simula o movimento da Rainha
// A rainha combina os movimentos da torre e do bispo
void moverRainha(int casas) {
    printf("\nMovimentação da Rainha (%d casas em diagonal):\n", casas);

    for (int i = 0; i < casas; i++) {
        printf("Cima\n");
        printf("Direita\n");
    }
}

// Função que simula o movimento do Cavalo
// O cavalo se move em 'L'
void moverCavalo() {
    printf("\nMovimentação do Cavalo (2 casas para cima e 1 para a direita):\n");

    for (int i = 0; i < 2; i++) {
        printf("Cima\n");
    }
    printf("Direita\n");
}

// Função que simula o movimento do Rei
// O rei se move apenas uma casa em qualquer direção
void moverRei() {
    printf("\nMovimentação do Rei (1 casa para cima):\n");
    printf("Cima\n");
}

// Função que simula o movimento do Peão
// O peão se move uma casa para frente
void moverPeao() {
    printf("\nMovimentação do Peão (1 casa para frente):\n");
    printf("Frente\n");
}

// ================= FUNÇÃO PRINCIPAL =================

int main() {

    // Quantidade de casas utilizadas nos movimentos longos
    int casas = 5;

    // Execução das movimentações das peças
    moverPeao();
    moverTorre(casas);
    moverBispo(casas);
    moverCavalo();
    moverRainha(casas);
    moverRei();

    return 0;
}