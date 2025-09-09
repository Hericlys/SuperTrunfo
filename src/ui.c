#include <stdio.h>
#include <Windows.h> // Para SetConsoleOutputCP

#include "ui.h" // Inclui o seu próprio cabeçalho
#include "jogo.h" // Inclui o cabeçalho do jogo para usar as funções de cálculo


void UI_Inicializar(void) {
    // Configura a codificação do console para UTF-8
    SetConsoleOutputCP(CP_UTF8);
}

void UI_ExibirCarta(const Carta *c) {
    printf("Estado: %c\n", c->estado);
    printf("Código: %s\n", c->codigo);
    printf("Nome da Cidade: %s\n", c->nomeCidade);
    printf("População: %d\n", c->populacao);
    printf("Área: %.2f km²\n", c->area);
    printf("PIB: %.2f bilhões de reais\n", c->pib);
    printf("Número de Pontos Turísticos: %d\n", c->pontosTuristicos);
    printf("----------------------------------\n");
    // Chamadas para as funções de cálculo
    printf("Densidade Populacional: %.2f hab/km²\n", Jogo_CalcularDensidadePopulacional(c));
    printf("PIB per Capita: R$ %.2f \n", Jogo_CalcularPIBPerCapita(c));
    printf("Super poder: %.2f \n\n", Jogo_CalcularSuperPoder(c));
}


void UI_CadastrarCarta(Carta *c) {
    printf("Digite o estado (uma letra): ");
    scanf(" %c", &c->estado);

    printf("Digite o codigo (3 letras/numeros): ");
    scanf("%3s", c->codigo);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", c->nomeCidade);

    printf("Digite a populacao: ");
    scanf("%d", &c->populacao);

    printf("Digite a area (km2): ");
    scanf("%f", &c->area);

    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &c->pib);

    printf("Digite a quantidade de pontos turisticos: ");
    scanf("%d", &c->pontosTuristicos);

    printf("\n--- Carta cadastrada com sucesso! ---\n\n");
}
