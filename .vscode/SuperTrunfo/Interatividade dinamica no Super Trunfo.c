#include <stdio.h>

int main () {
  // aqui está a lista com todas as variáveis.
  char estado1[4], estado2[4];
  char codigo1[4],codigo2[4];
  char cidade1[30], cidade2[30];
  unsigned long int populacao1, populacao2;
  int pturisticos1, pturisticos2, opcao1, opcao2, result1, result2;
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
       

    // Após recolher os dados das duas cartas a seguir vou apresenta-las ao usuário.
  
    printf("______________________________________________________\n");

    printf("CARTA 01:\n");
      printf("Estado: %s\n",estado1);

      printf("Código: %s\n",codigo1);

      printf("Cidade: %s\n",cidade1);

      printf("População: %lu\n",populacao1);

      printf("Pontos Turísticos: %d\n",pturisticos1);

      printf("Área: %.2f KM²\n",area1);

      printf("PIB: %lu de reais\n",pib1);

      printf("Densidade Populacional: %.2f hab/KM²\n", densiP1);

      printf("PIB Per Capta: %.2f reais\n", pibPC1);


    printf("______________________________________________________\n");

    // Dados da segunda carta.

    printf("CARTA 02:\n");
      printf("Estado: %s\n",estado2);

      printf("Código: %s\n",codigo2);

      printf("Cidade: %s\n",cidade2);

      printf("População: %lu\n",populacao2);

      printf("Pontos Turis: %d\n",pturisticos2);

      printf("Área: %.2f KM²\n",area2);

      printf("PIB: %lu de reais\n",pib2);

      printf("Densidade Populacional: %.2f hab/KM²\n", densiP2);

      printf("PIB Per Capta: %.2f reais\n", pibPC2);

      printf("______________________________________________________________________\n");
      printf("______________________________________________________________________\n");
// Primeira escolha de atrubutos para o combate do usuário.
   printf("***Escolha o primeiro atributo que você deseja comparar.***\n");
   printf("1 - POPULAÇÃO\n");
   printf("2 - NÚMEROS DE PONTOS TURÍSTICOS\n");
   printf("3 - ÁREA\n");
   printf("4 - PIB\n");
   printf("5 - DENSIDADE DEMOGRÁFICA\n");
   printf("6 - PIB PER CAPTA\n");
   printf("Escolha uma opção:\n");
   scanf("%d",&opcao1);

// comparação de população

switch (opcao1)
{
case 1:
        printf("Comparação de cartas (Atributo: População):\n");
        printf("Carta 1 - População: %lu\n", populacao1);
        printf("Carta 2 - população: %lu\n", populacao2);
     result1 = populacao1 > populacao2 ? 1 : 0;
      printf("______________________________________________________________________\n");
break;
// Comparação de Pontos turísticos
case 2:
        printf("Comparação de cartas (Atributo: Pontos turiísticos):\n");
        printf("Carta 1 - Pontos turísticos: %d\n", pturisticos1);
        printf("Carta 2 - Pontos turísticos: %d\n", pturisticos2);
     result1 = pturisticos1 > pturisticos2 ? 1 : 0;
 printf("______________________________________________________________________\n");
break;
// Comparação da Área
case 3:
        printf("Comparação de cartas (Atributo: Área):\n");
        printf("Carta 1 - Área: %.2f\n", area1);
        printf("Carta 2 - Área: %.2f\n", area2);
        result1 = area1 > area2 ? 1 : 0;  
 printf("______________________________________________________________________\n");
break;
// Comparação do PIB
case 4:
       printf("Comparação de cartas (Atributo: PIB):\n");
        printf("Carta 1 - PIB: %lu\n", pib1);
        printf("Carta 2 - PIB: %lu\n", pib2);
         result1 = pib1> pib2 ? 1 : 0;
 printf("______________________________________________________________________\n");
break;
// Comparação da Densidade Populacional
case 5:
        printf("Comparação de cartas (Atributo: Densid. Populacional):\n");
        printf("Carta 1 - Densidade Populacional: %.2f hab/KM²\n", densiP1);
        printf("Carta 2 - Densidade Populacional: %.2f hab/KM²\n", densiP2);
        result1 = densiP1 < densiP2 ? 1 : 0;
 printf("______________________________________________________________________\n");
break;
// Comparação do PIB per Capta
case 6:
        printf("Comparação de cartas (Atributo: PIB Per Capta):\n");
        printf("Carta 1 - PIB Per Capta: %.2f reais\n", pibPC1);
        printf("Carta 2 - PIB Per Capta: %.2f reais\n", pibPC2);
        result1 = pibPC1 > pibPC2 ? 1 : 0;
break;
default:
      printf("Opção inválida!!!!");

}
// Segunda escolha de atributos para combate do usuário

printf("***Escolha o segundo atributo que você deseja comparar.***(NÃO PODE SER O MESMO!)\n");
   printf("1 - POPULAÇÃO\n");
   printf("2 - NÚMEROS DE PONTOS TURÍSTICOS\n");
   printf("3 - ÁREA\n");
   printf("4 - PIB\n");
   printf("5 - DENSIDADE DEMOGRÁFICA\n");
   printf("6 - PIB PER CAPTA\n");
   printf("Escolha uma opção:\n");
   scanf("%d",&opcao2);

if (opcao2 == opcao1) {
    printf("Inválido. Você selecionou o mesmo atribuito...\n");   
} else {
switch (opcao2)
{
case 1:
        printf("Comparação de cartas (Atributo: População):\n");
        printf("Carta 1 - População: %lu\n", populacao1);
        printf("Carta 2 - população: %lu\n", populacao2);
        result2 = populacao1 > populacao2 ? 1 : 0;
      printf("______________________________________________________________________\n");
break;
// Comparação de Pontos turísticos
case 2:
        printf("Comparação de cartas (Atributo: Pontos turiísticos):\n");
        printf("Carta 1 - Pontos turísticos: %d\n", pturisticos1);
        printf("Carta 2 - Pontos turísticos: %d\n", pturisticos2);
        result2 = pturisticos1 > pturisticos2 ? 1 : 0;
 printf("______________________________________________________________________\n");
break;
// Comparação da Área
case 3:
        printf("Comparação de cartas (Atributo: Área):\n");
        printf("Carta 1 - Área: %.2f\n", area1);
        printf("Carta 2 - Área: %.2f\n", area2);
        result2 = area1 > area2 ? 1 : 0;  
 printf("______________________________________________________________________\n");
break;
// Comparação do PIB
case 4:
       printf("Comparação de cartas (Atributo: PIB):\n");
        printf("Carta 1 - PIB: %lu\n", pib1);
        printf("Carta 2 - PIB: %lu\n", pib2);
        result2 = pib1> pib2 ? 1 : 0;
 printf("______________________________________________________________________\n");
break;
// Comparação da Densidade Populacional
case 5:
        printf("Comparação de cartas (Atributo: Densid. Populacional):\n");
        printf("Carta 1 - Densidade Populacional: %.2f hab/KM²\n", densiP1);
        printf("Carta 2 - Densidade Populacional: %.2f hab/KM²\n", densiP2);
        result2 = densiP1 < densiP2 ? 1 : 0;
 printf("______________________________________________________________________\n");
break;
// Comparação do PIB per Capta
case 6:
        printf("Comparação de cartas (Atributo: PIB Per Capta):\n");
        printf("Carta 1 - PIB Per Capta: %.2f reais\n", pibPC1);
        printf("Carta 2 - PIB Per Capta: %.2f reais\n", pibPC2);
        result2 = pibPC1 > pibPC2 ? 1 : 0;
break;
default:
      printf("Opção inválida!!!!");

}
}
// Nessa estrutura o programa determina qual carta ganhou com base na vitória dos combates.

if ((result1 == 1) && (result2 == 1)) {
    printf("Carta 1 (%s) Venceu nos dois atrubutos!!!\n", cidade1);
     printf("______________________________________________________________________\n");
} else if (result1 != result2) {
    printf("!!Ouve um empate!! cada carta venceu um atributo.\n");
     printf("______________________________________________________________________\n");
} else {
    printf("Carta 2 (%s) venceu os dois atributos!!!\n", cidade2);
     printf("______________________________________________________________________\n");
}




return 0;

}