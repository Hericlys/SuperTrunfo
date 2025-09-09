#include "jogo.h" // Inclui o seu próprio cabeçalho

float Jogo_CalcularDensidadePopulacional(const Carta *c) {
    if (c->area == 0) {
        return 0.0f;
    }
    return (float)c->populacao / c->area;
}

float Jogo_CalcularPIBPerCapita(const Carta *c) {
    if (c->populacao == 0) {
        return 0.0f;
    }

    return (c->pib * 1000000000.0f) / c->populacao;
}

float Jogo_CalcularSuperPoder(const Carta *c) {
    float densidade = Jogo_CalcularDensidadePopulacional(c);
    float pibPerCapita = Jogo_CalcularPIBPerCapita(c);

    // fator para normalizar e equilibrar o jogo.
    float fatorDensidade = (densidade > 0) ? 1000.0f / densidade : 0.0f;

    //TODO: A fórmula pode ser ajustada para balancear melhor o jogo
    float superPoder = (c->pib * 10) +
                       (float)c->pontosTuristicos +
                       (pibPerCapita / 100.0f) +
                       fatorDensidade;

    return superPoder;
}
