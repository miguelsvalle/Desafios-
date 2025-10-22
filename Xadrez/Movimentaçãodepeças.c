#include <stdio.h>
 int main () {

    int r = 0;
    int b = 0;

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

// Aqui es´ta o bloco da movientação do Bispo.
printf("Movimentação do Bispo\n");
do
{
    printf("CIMA, DIREITA\n");
    b++;  
} while (b < 5);

return 0;

 }