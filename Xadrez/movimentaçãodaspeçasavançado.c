#include <stdio.h>

    void moverTorre (int t) 
    {
        if (t > 0 ) {
            printf("DIREITA \n");
            moverTorre( t - 1);
        }
    }
    void moverRainha (int r) {
        if (r > 0 ) 
        {
            printf("ESQUERDA \n");
            moverRainha( r - 1);
        }
    }

 int main () {

    int r = 0;
    int b = 0;
    int c = 1;
    int d = 1;
    

printf("_________________________________________\n");

// Aqui está o bloco da movimentação da torre.
printf("Movimentação da torre\n");

moverTorre(5);


printf("_________________________________________\n");

// Aqui está o bloco da movimentação da rainha.
printf("Movimentação da Rainha\n");

moverRainha(8);

printf("_________________________________________\n");

// Aqui está o bloco da movientação do Bispo.
printf("Movimentação do Bispo\n");


 for (int s = 1; s <= 5; s++){
     printf("CIMA, ");

        for (int d = 1; d <= 1; d++)
        {
            printf("DIREITA \n");
        }
    }

printf("_________________________________________\n");
// Aqui está a movimentação do Cavalo.


 printf("Movimentação do Cavalo\n");


for (int i = 0; i < 3; i++) {         
        for (int j = 0; j < 1; j++) {     
            if (i < 2) {
                printf("CIMA\n");    
            } else {
                printf("DIREITA\n");
            }
        }
    }



return 0;

 }