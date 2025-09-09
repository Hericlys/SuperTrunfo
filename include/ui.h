#ifndef UI_H
#define UI_H

#include "trunfo.h"

/**
 * @brief Inicializa componentes da UI, como a codificação do console.
 */
void UI_Inicializar(void);

/**
 * @brief Exibe todos os dados de uma carta no console.
 * @param c Ponteiro constante para a carta a ser exibida. 'const' garante que a função não altere a carta.
 */
void UI_ExibirCarta(const Carta *c);

/**
 * @brief Solicita ao usuário que digite os dados de uma carta.
 * @param c Ponteiro para a carta que será preenchida com os dados.
 */
void UI_CadastrarCarta(Carta *c);

#endif // UI_H
