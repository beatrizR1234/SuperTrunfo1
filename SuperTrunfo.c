#include <stdio.h>

// programa super triunfo cadadstro de cartas
//  autor : beatriz rinalde
// data: 2025
// objetivo: permitir o cadastro de caartas e exibição dos dados

int main()
{
    // declaração de variáveis da carta 1
    char estado1;
    char codigo1[10];
    char nomeCidade1[50];
    int populacao1;
    float area1;
    float pibi1;
    int pontosTuristicos1;

    // declaração de variáveis da carta 2
    char estado2;
    char codigo2[10];
    char nomeCidade2[50];
    int populacao2;
    float area2;
    float pibi2;
    int pontosTuristicos2;

    // entrada de dados da carta 1
    printf("== cadastro da carta 1 ==\n");
    printf("digite o estado (a-h): ");
    scanf("%c", &estado1);

    printf("digite o codigo da carta (ex: Ao1): ");
    scanf("%s", codigo1);

    printf("digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade1);

    printf("digite a populacao: ");
    scanf("%d", &populacao1);

    printf("digite a area (em km²): ");
    scanf("%f", &area1);

    printf("digite o pib (em milhoes): ");
    scanf("%f", &pibi1);

    printf("digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);

    // entrada de dados da carta 2

    printf("== cadastro da carta 2 =\n");
    printf("digite o estado (a-h): ");
    scanf(" %c", &estado2);

    printf("digite o codigo da carta (ex: Ao1): ");
    scanf("%s", codigo2);

    printf("digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade2);

    printf("digite a populacao: ");
    scanf("%d", &populacao2);

    printf("digite a area (em km²): ");
    scanf("%f", &area2);

    printf("digite o pib (em milhoes): ");
    scanf("%f", &pibi2);

    printf("digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // exibição dos dados da carta 1

    printf("\n== dados da carta 1 ==\n");

    printf("estado: %c\n", estado1);

    printf("codigo: %s\n", codigo1);

    printf("nome da cidade: %s\n", nomeCidade1);

    printf("populacao: %d\n", populacao1);

    printf("area: %.2f km²\n", area1);

    printf("pib: %.2f milhoes\n", pibi1);

    printf("pontos turisticos: %d\n", pontosTuristicos1);

    // exibição dos dados da carta 2

    printf("\n== dados da carta 2 == \n");

    printf("estado: %c\n", estado2);

    printf("codigo: %s\n", codigo2);

    printf("nome da cidade: %s\n", nomeCidade2);

    printf("populacao: %d\n", populacao2);

    printf("area: %.2f km²\n", area2);

    printf("pib: %.2f milhoes\n", pibi2);

    printf("pontos turisticos: %d\n", pontosTuristicos2);

    return 0;
}