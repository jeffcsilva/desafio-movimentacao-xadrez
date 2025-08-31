#include <stdio.h>

int main() {\
    int torre, bispo, rainha;

    printf("Movimento da torre:\n");
    torre = 1;
    while (torre <= 5)
    {
        printf("Direita\n");
        torre++;
    }

    printf("Movimento do bispo:\n");
    bispo = 1;
    do
    {
        printf("Cima, Direita\n");
        bispo++;
    } while (bispo <= 5);
    
    printf("Movimento da rainha:\n");
    rainha = 1;
    
    for (rainha = 1; rainha <= 8; rainha++)
    {
        printf("Esquerda\n");
    }

    
}