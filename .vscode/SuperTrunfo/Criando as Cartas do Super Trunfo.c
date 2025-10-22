#include <stdio.h>

int main () {
  // aqui está a lista com todas as variáveis.
  char estado1[4], estado2[4];
  char codigo1[4],codigo2[4];
  char cidade1[30], cidade2[30];
  long long int populacao1, populacao2;
  int pturisticos1, pturisticos2;
  float area1, area2;
  long long int pib1, pib2;


   //começando a registrar os dados da primeira carta.
     printf("A seguir digite os dados da sua primeira carta...\n");
         printf("Estado (Apenas a primeira letra do estado): ");
         scanf("%s",estado1);
    
         printf("Código (A letra do estado seguida do numero da sua carta): ");
         scanf("%s",codigo1);
 
         printf("Cidade (Se o nome da cidade for composto não use espaço): ");
         scanf("%s",cidade1);

         printf("População: ");
         scanf("%lld", &populacao1);

         printf("Pontos Turisticos: ");
         scanf("%d", &pturisticos1);

         printf("Área em (km²): ");
         scanf("%f", &area1);

         printf("Pib: ");
         scanf("%lld", &pib1);

         printf("______________________________________________________\n");

   
          // Aqui começarei a registrar os dados da segunda carta.
         printf("A seguir digite os dados da sua segunda carta...\n");
         printf("Estado (Apenas a primeira letra do estado): ");
         scanf("%s", estado2);
    
         printf("Código(A letra do estado seguida do numero da sua carta): ");
         scanf("%s", codigo2);
 
         printf("Cidade (Se o nome da cidade for composto não use espaço): ");
         scanf("%s",cidade2);

         printf("População: ");
         scanf("%lld", &populacao2);

         printf("Pontos Turisticos: ");
         scanf("%d", &pturisticos2);

         printf("Área em km²: ");
         scanf("%f", &area2);

         printf("Pib: ");
         scanf("%lld", &pib2);
        

    // Após recolher os dados das duas cartas a seguir vou apresenta-las ao usuário.
  
    printf("______________________________________________________\n");

    printf("CARTA 01:\n ");
      printf("Estado: %s\n",estado1);

      printf("Código: %s\n",codigo1);

      printf("Cidade: %s\n",cidade1);

      printf("População: %lld\n",populacao1);

      printf("Pontos Turis: %d\n",pturisticos1);

      printf("Área: %.2f KM²\n",area1);

      printf("PIB: %lld de reais\n",pib1);

    printf("______________________________________________________\n");

    // Dados da segunda carta.

    printf("CARTA 02:\n ");
      printf("Estado: %s\n",estado2);

      printf("Código: %s\n",codigo2);

      printf("Cidade: %s\n",cidade2);

      printf("População: %lld\n",populacao2);

      printf("Pontos Turis: %d\n",pturisticos2);

      printf("Área: %.2f KM²\n",area2);

      printf("PIB: %lld de reais\n",pib2);


return 0;



}