#include <stdio.h>

int main() {
    int torre, bispo, rainha;

    printf("Movimento da Torre:\n");
    torre = 1;
    while (torre <= 5) {
        printf("Direita\n");
        torre++;
    }

    printf("\nMovimento do Bispo:\n");
    bispo = 1;
    do {
        printf("Cima, Direita\n");
        bispo++;
    } while (bispo <= 5);
    
    printf("\nMovimento da Rainha:\n");
    for (rainha = 1; rainha <= 8; rainha++) {
        printf("Esquerda\n");
    }

    printf("\nMovimento do Cavalo:\n");
    int casas_para_baixo = 2;
    int casas_para_esquerda = 1;
    
    for(int i = 0; i < casas_para_esquerda; i++) {
        while (casas_para_baixo > 0)
        {
            printf("Baixo\n");
            casas_para_baixo--;
        }

        printf("Esquerda\n");
    }

    return 0;
}
