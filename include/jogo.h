#ifndef JOGO_H
#define JOGO_H

#include "trunfo.h"

/**
 * @brief Calcula a densidade populacional de uma cidade.
 * @param c Ponteiro constante para a carta.
 * @return A densidade populacional (hab/km²).
 */
float Jogo_CalcularDensidadePopulacional(const Carta *c);

/**
 * @brief Calcula o PIB per capita de uma cidade.
 * @param c Ponteiro constante para a carta.
 * @return O valor do PIB per capita.
 */
float Jogo_CalcularPIBPerCapita(const Carta *c);

/**
 * @brief Calcula o "Super Poder" de uma carta com base em uma fórmula.
 * @param c Ponteiro constante para a carta.
 * @return O valor do Super Poder.
 */
float Jogo_CalcularSuperPoder(const Carta *c);

#endif // JOGO_H