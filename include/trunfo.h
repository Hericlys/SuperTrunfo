#ifndef TRUNFO_H
#define TRUNFO_H

// A diretiva 'ifndef/define/endif' evita que este arquivo 
// seja incluído mais de uma vez durante a compilação.

typedef struct {
    char estado;
    char codigo[4];
    char nomeCidade[100];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
} Carta;

#endif // TRUNFO_H