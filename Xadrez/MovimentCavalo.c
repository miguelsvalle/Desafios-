#include <stdio.h>
 int main () {

    int r = 0;
    int b = 0;
    int c = 1;
    int l = 0;


printf("_________________________________________\n");

// Aqui está o bloco da movimentação da torre.
printf("Movimentação da torre\n");
for (int i = 0; i < 5; i++)
{
    printf("DIREITA\n");
}

printf("_________________________________________\n");

// Aqui está o bloco da movimentação da rainha.
printf("Movimentação da Rainha\n");
while (r < 8)
{
    printf("ESQUERDA\n");
    r++;
}

printf("_________________________________________\n");

// Aqui está o bloco da movientação do Bispo.
printf("Movimentação do Bispo\n");
do
{
    printf("CIMA, DIREITA\n");
    b++;  
} while (b < 5);
printf("_________________________________________\n");
// Aqui está a movimentação do Cavalo.
printf("Movimentação do Cavalo\n");
while (c--)
{
 for (int l = 0; l < 2 ; l++){

    printf("BAIXO\n");
    
}
    printf("ESQUERDA\n");
}


return 0;

 }