#include <stdio.h>

#define LINHA 10
#define COLUNA 10
#define HABILIDADE_TAMANHO 5 

//Definições das Matrizes de Habilidade (5x5)

//CONE:(Vértice -> Base) - Número: '1'
int cone[HABILIDADE_TAMANHO][HABILIDADE_TAMANHO] = {
    {0, 0, 1, 0, 0},
    {0, 1, 1, 1, 0},
    {1, 1, 1, 1, 1},
    {0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0} 
};

// 2. Cruz (Origem [2][2]) - Número: '2'
int cruz[HABILIDADE_TAMANHO][HABILIDADE_TAMANHO] = {
    {0, 0, 1, 0, 0},
    {0, 0, 1, 0, 0},
    {1, 1, 1, 1, 1}, 
    {0, 0, 1, 0, 0},
    {0, 0, 1, 0, 0}
};

// 3. Octaedro(Origem [2][2]) - Número: '3'
int octaedro[HABILIDADE_TAMANHO][HABILIDADE_TAMANHO] = {
    {0, 0, 1, 0, 0},
    {0, 1, 1, 1, 0},
    {1, 1, 1, 1, 1}, 
    {0, 1, 1, 1, 0},
    {0, 0, 1, 0, 0}
};


 // Marca a forma da habilidade no tabuleiro
void representarForma(int tabuleiro[LINHA][COLUNA], int habilidade[HABILIDADE_TAMANHO][HABILIDADE_TAMANHO], int mira_linha, int mira_coluna, int numero) {
    int centro_hab = HABILIDADE_TAMANHO / 2; // É 2 para 5x5

    for (int i = 0; i < HABILIDADE_TAMANHO; i++) {
        for (int j = 0; j < HABILIDADE_TAMANHO; j++) {
            if (habilidade[i][j] == 1) {
                int tab_linha = mira_linha + (i - centro_hab);
                int tab_coluna = mira_coluna + (j - centro_hab);

                if (tab_linha >= 0 && tab_linha < LINHA && tab_coluna >= 0 && tab_coluna < COLUNA) {
                    tabuleiro[tab_linha][tab_coluna] = numero;
                }
            }
        }
    }
}

// Impressão do Tabuleiro
void imprimirTabuleiro(int tabuleiro[LINHA][COLUNA]) {
    printf("   ");
    for (char c = 'A'; c < 'A' + COLUNA; c++) {
        printf("%c ", c);
    }
    printf("\n");
    for (int i = 0; i < LINHA; i++) {
        printf("%2d ", i + 1);
        for (int j = 0; j < COLUNA; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}


// --- Função Principal ---
int main() {
    int tabuleiro[LINHA][COLUNA];

    // Inicialização do tabuleiro com água ('0')
    for (int i = 0; i < LINHA; i++) {
        for (int j = 0; j < COLUNA; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // POSICIONAMENTO DAS HABILIDADES
    
    // 1. Cone - Centralizado no 2, C
    // Centro de mira: Linha 1, Coluna 2
    representarForma(tabuleiro, cone, 2, 2, 1);

    // 2. Cruz - Centralizada no 5, F
    // Centro de mira: Linha 4, Coluna 5
    representarForma(tabuleiro, cruz, 4, 5, 2);

    // 3. Octaedro - Centralizado no 8, H
    // Centro de mira: Linha 7, Coluna 7
    representarForma(tabuleiro, octaedro, 7, 7, 3);


    // Imprimindo o tabuleiro
    printf("--- Representação das Formas de Habilidade (5x5) no Tabuleiro ---\n");
    imprimirTabuleiro(tabuleiro);

    return 0;
}