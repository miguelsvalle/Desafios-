#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {
  // aqui está a lista com todas as variáveis.
  char estado1[4], estado2[4];
  char codigo1[4],codigo2[4];
  char cidade1[30], cidade2[30];
  unsigned long int populacao1, populacao2;
  int pturisticos1, pturisticos2;
  int compar1, compar2, compar3, compar4, compar5, compar6, compar7;
  float area1, area2, densiP1, densiP2, pibPC1, pibPC2;
  float superP1, superP2;
  unsigned long int pib1, pib2;


   //começando a registrar os dados da primeira carta.
     printf("A seguir digite os dados da sua primeira carta...\n");
         printf("Estado (Apenas a primeira letra do estado): ");
         scanf("%s",estado1);
    
         printf("Código (A letra do estado seguida do numero da sua carta): ");
         scanf("%s",codigo1);
 
         printf("Cidade (Se o nome da cidade for composto não use espaço): ");
         scanf("%s",cidade1);

         printf("População: ");
         scanf("%lu", &populacao1);

         printf("Pontos Turisticos: ");
         scanf("%d", &pturisticos1);

         printf("Área em (km²): ");
         scanf("%f", &area1);

         printf("Pib: ");
         scanf("%lu", &pib1);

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
         scanf("%lu", &populacao2);

         printf("Pontos Turisticos: ");
         scanf("%d", &pturisticos2);

         printf("Área em km²: ");
         scanf("%f", &area2);

         printf("Pib: ");
         scanf("%lu", &pib2);

         // Nesta parte do código declaro as variáveis de densidade populacional e PIB per Capta das duas cartas.

            densiP1 = populacao1 / area1;
            densiP2 = populacao2 / area2;
            pibPC1  = pib1 / populacao1;
            pibPC2  = pib2 / populacao2;

          // Aqui irei definir o valor do Super Poder.

           superP1 = (populacao1 + area1 + pib1 + pturisticos1 + pibPC1) - densiP1;
           superP2 = (populacao2 + area2 + pib2 + pturisticos2 + pibPC2) - densiP2;

         // Aqui sera feita as comparações.
         compar1 = populacao1 > populacao2;
         compar2 = pturisticos1 > pturisticos2;
         compar3 = area1 > area2;
         compar4 = pib1 > pib2;
         compar5 = densiP1 < densiP2;
         compar6 = pibPC1 > pibPC2;
         compar7 = superP1 > superP2;
 
    

    // Após recolher os dados das duas cartas a seguir vou apresenta-las ao usuário.
  
    printf("______________________________________________________\n");

    printf("!!!!Se o Número em parênteses ao lado da sua resposta for (1) o atribuito da carta 1 venceu, se for (0) o atributo da carta 2 venceu!!!!!\n");
    printf("CARTA 01:\n");
      printf("Estado: %s\n",estado1);

      printf("Código: %s\n",codigo1);

      printf("Cidade: %s\n",cidade1);

      printf("População: %lu (%d)\n",populacao1, compar1);

      printf("Pontos Turísticos: %d (%d)\n",pturisticos1, compar2);

      printf("Área: %.2f KM² (%d)\n",area1, compar3);

      printf("PIB: %lu de reais (%d)\n",pib1, compar4);

      printf("Densidade Populacional: %.2f hab/KM² (%d)\n", densiP1, compar5);

      printf("PIB Per Capta: %.2f reais (%d)\n", pibPC1, compar6);

      printf("!!!SUPER PODER DE %.2f PONTOS!!! (%d)\n ", superP1, compar7);

    printf("______________________________________________________\n");

    // Dados da segunda carta.

    printf("CARTA 02:\n");
      printf("Estado: %s\n",estado2);

      printf("Código: %s\n",codigo2);

      printf("Cidade: %s\n",cidade2);

      printf("População: %lu (%d)\n",populacao2, compar1);

      printf("Pontos Turis: %d (%d)\n",pturisticos2, compar2);

      printf("Área: %.2f KM² (%d)\n",area2, compar3);

      printf("PIB: %lu de reais (%d)\n",pib2, compar4);

      printf("Densidade Populacional: %.2f hab/KM² (%d)\n", densiP2, compar5);

      printf("PIB Per Capta: %.2f reais (%d)\n", pibPC2, compar6);

      printf("!!!SUPER PODER DE %.2f PONTOS!!! (%d)\n ", superP2, compar7);



return 0;



}