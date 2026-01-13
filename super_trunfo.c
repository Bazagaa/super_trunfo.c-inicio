#include <stdio.h>
#include <string.h>

#define MAX_NOME 100
#define CODIGO_LEN 4

int main(void) {
    /* Variáveis da Carta 1 */
    char estado1;
    char codigo1[CODIGO_LEN];
    char nome1[MAX_NOME];
    int populacao1;
    float area1;
    float pib1;
    int pontos1;

    /* Variáveis da Carta 2 */
    char estado2;
    char codigo2[CODIGO_LEN];
    char nome2[MAX_NOME];
    int populacao2;
    float area2;
    float pib2;
    int pontos2;

    /* Instruções ao usuário */
    printf("Cadastro de 2 cartas - Super Trunfo de Países\n\n");

    /* Leitura da Carta 1 */
    printf("Carta 1:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);

    printf("Código da Carta (ex: A01): ");
    scanf(" %3s", codigo1);

    /* Consumir o newline antes de usar fgets */
    getchar();
    printf("Nome da Cidade: ");
    fgets(nome1, MAX_NOME, stdin);
    nome1[strcspn(nome1, "\n")] = '\0';

    printf("População: ");
    scanf("%d", &populacao1);

    printf("Área (km²): ");
    scanf("%f", &area1);

    printf("PIB (bilhões de reais): ");
    scanf("%f", &pib1);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos1);

    printf("\n");

    /* Leitura da Carta 2 */
    printf("Carta 2:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);

    printf("Código da Carta (ex: B02): ");
    scanf(" %3s", codigo2);

    /* Consumir o newline antes de usar fgets */
    getchar();
    printf("Nome da Cidade: ");
    fgets(nome2, MAX_NOME, stdin);
    nome2[strcspn(nome2, "\n")] = '\0';

    printf("População: ");
    scanf("%d", &populacao2);

    printf("Área (km²): ");
    scanf("%f", &area2);

    printf("PIB (bilhões de reais): ");
    scanf("%f", &pib2);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos2);

    /* Exibição das Cartas */
    printf("\nCarta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nome1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontos1);

    printf("\nCarta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nome2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos2);

    return 0;
}
