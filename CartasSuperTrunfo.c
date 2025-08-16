#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de cadastro de cartas de cidades.
// Siga os comentários para implementar cada parte do desafio.
//Teste larissa

int main() {
    // Sugestão: Defina variáveis separadas para cada atributo da cidade.
    // Exemplos de atributos: código da cidade, nome, população, área, PIB, número de pontos turísticos.
    
    // Cadastro das Cartas:
    // Sugestão: Utilize a função scanf para capturar as entradas do usuário para cada atributo.
    // Solicite ao usuário que insira as informações de cada cidade, como o código, nome, população, área, etc.
    
    // Exibição dos Dados das Cartas:
    // Sugestão: Utilize a função printf para exibir as informações das cartas cadastradas de forma clara e organizada.
    // Exiba os valores inseridos para cada atributo da cidade, um por linha.
       
    // Carta 01

    char Estado [16]  = ("DistritoFederal");
    char Código [10]= ("A01");
    char Cidade[10] = ("Brasilia");
    int População = ("2000000");
    float Área = 5.761;
    float  PIB = 265.0;
    int  Turísticos = ("07");

    printf("Digite estado \n");
    scanf("%s", &Estado);

    printf("Digite o código \n");
    scanf("%s", &Código);

    printf("Digite cidade \n");
    scanf("%s", &Cidade);

    printf("Digite População \n");
    scanf("%d", &População);
   
    printf("Área \n");
    scanf("%f", &Área);

    printf("Digite PIB \n");
    scanf("%f", &PIB);

    printf("Digite pontos Turísticos \n");
    scanf("%d", &Turísticos);

    printf("Digite estado %s - Digite codigo %s - Digite cidade %s \n", Estado, Codigo, Cidade);
    printf("Digite População  %d - Digite pontos turisticos %d", Populacão, Area, PIB, Turisticos );


    
    return 0;
}
