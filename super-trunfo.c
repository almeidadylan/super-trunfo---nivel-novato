#include <stdio.h>

int main () {

    printf("Olá, bem vindo ao Super Trunfo de estados! \n");
    printf("Para começar você precisa adicionar as informações das cartas \n");
    printf("Ops, infelizmente você so pode adicionar 2 cartas por enquanto...\n");
    printf("Logo isso vai ser resolvido e você poderá adicionar mais cartas. \n");
    printf("\n");

    // Informações carta 1
    char c1_estado[64];
    char c1_codigo_da_carta[3];
    char c1_nome_da_cidade[64];
    int c1_populacao;
    float c1_area_km; 
    float c1_pib;
    int c1_numero_de_prontos_turisticos;
    // foi adicionado o prefixo c1 para identificar que as informações pertencem a carta 1

    // Estado - Carta 1
    printf("-> Adicione as informações da carta 1:\n");

    printf("Escreva qual o nome do estado que você quer. (ex: Amazonas)\n");
    printf("Estado: ");
    fgets(c1_estado, 64, stdin);
    // Código da carta - Carta 1
    printf("Escreva qual o código da carta que você quer. (ex: A01)\n");
    printf("código: ");
    scanf("%s", c1_codigo_da_carta);
    // Nome da Cidade - Carta 1
    printf("Escreva o nome de uma cidade do estado que você escolheu. (ex: Palmas)\n");
    printf("Cidade: ");
    fgets(c1_nome_da_cidade, 64, stdin);
    // População - Carta 1
    printf("Escreva qual o número de habitantes da cidade em milhôes. (ex: 2 )\n");
    printf("População: ");
    scanf("%d", &c1_populacao);
    // Área (em km²) - Carta 1
    printf("Escreva qual a área da cidade em quilômetros quadrados. (ex: 33.4 )\n");
    printf("Área: ");
    scanf("%f", &c1_area_km);
    // PIB - Carta 1
    printf("Escreva qual o Produto Interno Bruto da cidade em bilhões. (ex: 20.3 )\n");
    printf("PIB: ");
    scanf("%f", &c1_pib);
    // População - Carta 1
    printf("Escreva qual a quantidade de pontos turísticos na cidade. (ex: 25 )\n");
    printf("População: ");
    scanf("%d", &c1_numero_de_prontos_turisticos);
    
    //------------------------------------------------------------------------------------------------------------
    printf("\n");
    printf("--------------------------------------------------------------------------------------\n");
    printf("\n");

    // Informações carta 2
    char c2_estado[64];
    char c2_codigo_da_carta[3];
    char c2_nome_da_cidade[64];
    int c2_populacao;
    float c2_area_km; 
    float c2_pib;
    int c2_numero_de_prontos_turisticos;
    // foi adicionado o prefixo c2 para identificar que as informações pertencem a carta 2

    // Estado - Carta 2
    printf("-> Adicione as informações da carta 2:\n");

    printf("Escreva qual o nome do estado que você quer. (ex: Amazonas)\n");
    printf("Estado: ");
    fgets(c2_estado, 64, stdin);
    // Código da carta - Carta 1
    printf("Escreva qual o código da carta que você quer. (ex: A01)\n");
    printf("código: ");
    scanf("%s", c2_codigo_da_carta);
    // Nome da Cidade - Carta 1
    printf("Escreva o nome de uma cidade do estado que você escolheu. (ex: Palmas)\n");
    printf("Cidade: ");
    fgets(c2_nome_da_cidade, 64, stdin);
    // População - Carta 1
    printf("Escreva qual o número de habitantes da cidade em milhôes. (ex: 2 )\n");
    printf("População: ");
    scanf("%d", &c2_populacao);
    // Área (em km²) - Carta 1
    printf("Escreva qual a área da cidade em quilômetros quadrados. (ex: 33.4 )\n");
    printf("Área: ");
    scanf("%f", &c2_area_km);
    // PIB - Carta 1
    printf("Escreva qual o Produto Interno Bruto da cidade em bilhões. (ex: 20.3 )\n");
    printf("PIB: ");
    scanf("%f", &c2_pib);
    // População - Carta 1
    printf("Escreva qual a quantidade de pontos turísticos na cidade. (ex: 25 )\n");
    printf("População: ");
    scanf("%d", &c2_numero_de_prontos_turisticos);

    printf("\n");
    printf("Obrigado por adicionar as informções das cartas!\n");
    
    
    
    return 0;
}