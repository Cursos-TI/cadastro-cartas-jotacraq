#include <stdio.h>
#include <string.h>

int main() {
    char estado1, estado2;
    char codigo1[4], codigo2[4];
    char cidade1[50], cidade2[50];
    int populacao1, populacao2;
    float area1, area2;
    float pib1, pib2;
    int pontosTuristicos1, pontosTuristicos2;
    float densidade1, densidade2;
    float pibPerCapita1, pibPerCapita2;

    printf("Digite os dados da primeira cidade:\n");
    printf("Estado (sigla): "); 
    scanf(" %c", &estado1);
    printf("Codigo (3 digitos): ");
    scanf("%3s", codigo1);
    getchar();
    printf("Nome da cidade: ");
    fgets(cidade1, sizeof(cidade1), stdin);
    cidade1[strcspn(cidade1, "\n")] = 0;
    printf("Populacao: ");
    scanf("%d", &populacao1);
    printf("Area (em km): ");
    scanf("%f", &area1);
    printf("PIB (em R$): ");
    scanf("%f", &pib1);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);

    printf("Digite os dados da segunda cidade:\n");
    printf("Estado (sigla): "); 
    scanf(" %c", &estado2);
    printf("Codigo (3 digitos): ");
    scanf("%3s", codigo2);
    getchar();
    printf("Nome da cidade: ");
    fgets(cidade2, sizeof(cidade2), stdin);
    cidade2[strcspn(cidade2, "\n")] = 0;
    printf("Populacao: ");
    scanf("%d", &populacao2);
    printf("Area (em km): ");
    scanf("%f", &area2);
    printf("PIB (em R$): ");
    scanf("%f", &pib2);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // Calcular densidade e PIB per capita após coletar os dados
    densidade1 = (area1 > 0) ? (float)populacao1 / area1 : 0.0f;
    densidade2 = (area2 > 0) ? (float)populacao2 / area2 : 0.0f;
    pibPerCapita1 = (populacao1 > 0) ? pib1 / (float)populacao1 : 0.0f;
    pibPerCapita2 = (populacao2 > 0) ? pib2 / (float)populacao2 : 0.0f;

    // Calcular Super Poder
    float invDens1 = (densidade1 > 0) ? 1.0f / densidade1 : 0.0f;
    float invDens2 = (densidade2 > 0) ? 1.0f / densidade2 : 0.0f;
    const float DENS_SCALE = 1e5f;
    float superPoder1 = (float)populacao1 + area1 + pib1 + (float)pontosTuristicos1 + pibPerCapita1 + (invDens1 * DENS_SCALE);
    float superPoder2 = (float)populacao2 + area2 + pib2 + (float)pontosTuristicos2 + pibPerCapita2 + (invDens2 * DENS_SCALE);

    printf("\nDados da primeira cidade:\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km\n", area1);
    printf("PIB: R$ %.2f\n", pib1);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicos1);
    printf("Densidade demografica: %.2f hab/km²\n", densidade1);
    printf("PIB per capita: R$ %.2f\n", pibPerCapita1);
    printf("Super Poder: %.2f\n", superPoder1);

    printf("\nDados da segunda cidade:\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome: %s\n", cidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f kmg\n", area2);
    printf("PIB: R$ %.2f\n", pib2);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicos2);
    printf("Densidade demografica: %.2f hab/km²\n", densidade2);
    printf("PIB per capita: R$ %.2f\n", pibPerCapita2);
    printf("Super Poder: %.2f\n", superPoder2);

    // Comparações
    printf("\nResultados das comparacoes (1 = Carta 1 vence, 0 = Carta 2 vence):\n");
    printf("Populacao: %d\n", populacao1 > populacao2 ? 1 : 0);
    printf("Area: %d\n", area1 > area2 ? 1 : 0);
    printf("PIB: %d\n", pib1 > pib2 ? 1 : 0);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicos1 > pontosTuristicos2 ? 1 : 0);
    printf("Densidade demografica (MENOR vence): %d\n", densidade1 < densidade2 ? 1 : 0);
    printf("PIB per capita: %d\n", pibPerCapita1 > pibPerCapita2 ? 1 : 0);
    printf("Super Poder: %d\n", superPoder1 > superPoder2 ? 1 : 0);

    return 0;
}
