#include <stdio.h>

int main(){

    //declarando as variáveis da primeira carta
    char state[20], code[3], city[20];
    int population;
    float area, pib, npoints;

    //declarando as variáveis da segunda carta
    char state2[20], code2[3], city2[20];
    int population2;
    float area2, pib2, npoints2;

    //declarando as variáveis do Desafio 2 - Nível Aventureiro
    float density, pibpercapta;
    float density2, pibpercapta2;

    printf("DIGITE OS DADOS DA PRIMEIRA CARTA:\n");

    //entradas de dados da primeira carta
    printf("Digite o estado: ");
    scanf (" %s", state);

    printf("Digite o código da carta: ");
    scanf(" %s", code);

    printf("Digite o nome da cidade: ");
    scanf(" %s", &city[0]);

    printf("Digite a população dessa cidade: ");
    scanf(" %d", &population);

    printf("Digite a área dessa cidade: ");
    scanf(" %f", &area);

    printf("Digite o PIB dessa cidade: ");
    scanf(" %f", &pib);

    printf("Digite o número de pontos turísticos que a sua cidade tem: ");
    scanf(" %f", &npoints);

    printf("AGORA OS DADOS DA SEGUNDA CARTA:\n");

    //entradas de dados da segunda carta
    printf("Digite o estado: ");
    scanf(" %s", state2);

    printf("Digite o código da carta: ");
    scanf(" %s", code2);

    printf("Digite o nome da cidade: ");
    scanf(" %s", &city2[0]);

    printf("Digite a população dessa cidade: ");
    scanf(" %d", &population2);

    printf("Digite a área dessa cidade: ");
    scanf(" %f", &area2);

    printf("Digite o PIB dessa cidade: ");
    scanf(" %f", &pib2);

    printf("Digite o número de pontos turísticos que a sua cidade tem: ");
    scanf(" %f", &npoints2);
   
    printf("ESSES SÃO OS RESULTADOS:\n");

    //Desafio 2 - Nível Aventureiro
        //Densidade Populacional
    density = population / area;
    density2 = population2 / area2;
        //PIB per Capta
    pibpercapta = pib / population;
    pibpercapta2 = pib2 / population2;

    //imprimindo dados da primeira carta
    printf("### PRIMEIRA CARTA ###");
    printf("Estado: %s\n", state);
    printf("Código: %c%s\n", state[0], code);
    printf("Cidade: %s\n", city);
    printf("População: %d pessoas\n", population);
    printf("Área: %.2f mil km²\n", area);
    printf("PIB: R$ %.2f\n", pib);
    printf("Pontos turísticos: %.0f\n", npoints);
    printf("Densidade populacional: %.2f\n", density);
    printf("PIB per capta: R$ %.2f\n\n", pibpercapta);
 
    //imprimindo dados da segunda carta
    printf("### SEGUNDA CARTA ###");
    printf("Estado: %s\n", state2);
    printf("Código: %c%s\n", state2[0], code2);
    printf("Cidade: %s\n", city2);
    printf("População: %d pessoas\n", population2);
    printf("Área: %.2f mil km²\n", area2);
    printf("PIB: R$ %.2f\n", pib2);
    printf("Pontos turísticos: %.0f\n", npoints2);
    printf("Densidade populacional: %.2f\n", density2);
    printf("PIB per capta: R$ %.2f\n", pibpercapta2);

    return 0;

}