#include <stdio.h>
#define linha 10
#define coluna 10

int main() {
    char tabuleiro[linha][coluna];
    int tamanhonavio = 3; // Tamanho fixo dos navios

    // Coordenadas iniciais para o navio horizontal
    int navio1_horizon_linha = 2;
    int navio1_horizon_col = 1;

    // Coordenadas iniciais para o navio vertical
    int navio2_vertic_linha = 4;
    int navio2_vertic_col = 5;

    // Coordenadas iniciais para o navio diagonal 1
    int navio3_diago_linha = 1;
    int navio3_diago_col = 7;

    // Coordenadas iniciais para o navio diagonal 2
    int navio4_diago_linha = 8;
    int navio4_diago_col = 1;


    // Inicialização do tabuleiro
    for (int i = 0; i < linha; i++) {
        for (int j = 0; j < coluna; j++) {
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

    // Posicionamento do navio diagonal 1
    for (int i = 0; i < tamanhonavio; i++){
        tabuleiro[navio3_diago_linha + i][navio3_diago_col + i] = '3';
    }
    
// Posicionamento do navio diagonal 2
    for (int i = 0; i < tamanhonavio; i++){
        tabuleiro[navio4_diago_linha - i][navio4_diago_col + i] = '3';
    }


    // Imprimindo o tabuleiro
    printf("Tabuleiro Batalha Naval (0 = Agua, 3 = Navio):\n");
    //imprime as referência de coordenada das colunas
    printf("   ");
    for (char c = 'A'; c < 'A' + coluna; c++) {
        printf("%c ", c);
    }
    printf("\n");
    //imprime o tabuleiro com as coordenadas das linhas
     for (int i = 0; i < linha; i++) {
        printf("%2d ", i + 1);
        for (int j = 0; j < coluna; j++) {
            printf("%c ", tabuleiro[i][j]);
        }
        printf("\n");

     }    

    return 0;
}