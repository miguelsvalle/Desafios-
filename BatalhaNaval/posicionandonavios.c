#include <stdio.h>

int main() {
    char tabuleiro[10][10];
    int tamanhonavio = 3; // Tamanho fixo dos navios

    // Coordenadas iniciais para o navio horizontal
    int navio1_horizon_linha = 2;
    int navio1_horizon_col = 1;

    // Coordenadas iniciais para o navio vertical
    int navio2_vertic_linha = 4;
    int navio2_vertic_col = 5;

    // Inicialização do tabuleiro
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            tabuleiro[i][j] = '0';
        }
    }

    // Posicionamento do navio horizontal 

    for (int j = 0; j < tamanhonavio; j++) {
        tabuleiro[navio1_horizon_linha][navio1_horizon_col + j] = '3';
    }

    // Posicionamento do navio vertical

    for (int i = 0; i < tamanhonavio; i++) {
        tabuleiro[navio2_vertic_linha + i][navio2_vertic_col] = '3';
    }

    // Imprimindo o tabuleiro
    printf("Tabuleiro Batalha Naval (0 = Agua, 3 = Navio):\n");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%c ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}