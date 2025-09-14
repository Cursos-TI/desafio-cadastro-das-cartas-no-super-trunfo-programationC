#include <stdio.h>



int main (){

//Primeira carta
int populacao1;
int turisticos1;
float area1;
float pib1;


// Segunda carta
int populacao2;
int turisticos2;
float area2;
float pib2;

//Casdatro da primeira carta
printf("*** cadastro da primeira carta\n***");

printf("Digite populacao: \n");
scanf("%d", &populacao1);

printf("Digite Area: \n");
scanf("%f", &area1);

printf("Digite pib: \n");
scanf("%f", &pib1);

printf(" Digite Turisticos: \n");
scanf(" %d", &turisticos1);

// Cadastro da segunda carta
printf("***Cadastro da segunda carta\n***");

printf("Digite Populacao: \n");
scanf("%d", &populacao2);

printf("Digite Area: \n");
scanf("%f", &area2);

printf("Digite pib: \n");
scanf("%f", &pib2);

printf("Digite turistico: \n");
scanf("%d", &turisticos2);

//Exibindo resultado da primeira carta
printf("*** Dados da primeira carta ***\n");

printf("Populacao: %d\n", populacao1);
printf("Area: %2.f\n", area1);
printf("PIB : %2.f \n", pib1);
printf("Turisticos : %d \n", turisticos1);

//Exibindo resultado da segunda carta
printf("*** Dados da segunda carta ***\n");
printf("Populacao : %d \n", populacao2);
printf("Area : %2.f\n", area2);
printf("PIB :%2.f\n", pib2);
printf("Turistico : %d\n", turisticos2);

return 0;



}
