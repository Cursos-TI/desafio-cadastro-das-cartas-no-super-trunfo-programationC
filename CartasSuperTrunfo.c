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
    int População = 2000000;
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

    printf("Digite estado: %s \n - Digite Código: %s \n - Digite Cidade: %s \n", Estado, Código, Cidade);
    printf("Digite Polulação: %d \n - Digite Área: %f \n - Digite PIB: %f \n- Digite Pontos Turísticos: %d \n", População, Área, PIB, Turísticos);
    

    
    char Estado[10] = ("Piauí");
    char Código[10] = ("A02");
    char Cidade[10] = ("Curimatá");
    int População = 10000;
    float Área = 3000;
    float PIB2 = 100000;
    int PontosTurísticos2 = 4;

    printf("Digite Estado \n");
    scanf("%s", &Estado);

    printf("Digite Código \n");
    scanf("%s", &Código);

    printf("Digite Cidade \n");
    scanf("%s", &Cidade);

    printf("Digite Poulação \n");
    scanf("%d", &População);

    printf("Digite Área \n");
    scanf("%f", &Área);

    printf("Digite PIB2 \n");
    scanf("%f", &PIB2);

    printf("Digite PontosTurísticos2");
    scanf("%d", &PontosTurísticos2);

    printf("Digite Estado: %s - Digite Código: %s - Digite Cidade: %s - Digite População: %d \n", Estado, Código, Cidade, População);
    printf("Digite Área: %f - Digite PIB2: %f - Digite PontosTurísticos: %d\n", Área, PIB2, PontosTurísticos2);


    return 0;
}
