#include <stdio.h>

void mover_torre(int movimentos) {
    if (movimentos > 0) {
        printf("Direita\n");
        mover_torre(movimentos - 1);
    }
}

void mover_bispo(int movimentos) {
    if (movimentos > 0) {
        printf("Cima, Direita\n");
        mover_bispo(movimentos - 1);
    }
}

void mover_rainha(int movimentos) {
    if (movimentos > 0) {
        printf("Esquerda\n");
        mover_rainha(movimentos - 1);
    }
}

int main() {
    int torre, bispo, rainha;

    printf("Movimento da Torre:\n");
    mover_torre(5);

    printf("\nMovimento do Bispo:\n");
    mover_bispo(5);

    printf("\nMovimento da Rainha:\n");
    mover_rainha(8);

    printf("\nMovimento do Cavalo:\n");
    for(int i = 1; i <= 3; i++) {
        if (i < 3) {
            printf("Cima\n");
        } else {
            printf("Direita\n");
        }
    }

    // Bispo com Loops Aninhados: O Bispo deve ser implementado com recursividade, e também com loops aninhados, utilizando o loop mais externo para o movimento vertical, e o mais interno para o movimento horizontal.
    // O bispo não faz movimento horizontal

    return 0;
}
