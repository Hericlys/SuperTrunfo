#include <stdio.h>
#include "trunfo.h"
#include "ui.h"

int main() {
    
    UI_Inicializar();

    Carta carta_teste = {
        .estado = 'P',
        .codigo = "JPA",
        .nomeCidade = "João Pessoa",
        .populacao = 833932,
        .area = 210.04f,
        .pib = 21.8f, // PIB em bilhões (21.8 bi)
        .pontosTuristicos = 15
    };

    printf("--- Exibindo Carta de Teste ---\n");
    UI_ExibirCarta(&carta_teste);

    return 0;
}