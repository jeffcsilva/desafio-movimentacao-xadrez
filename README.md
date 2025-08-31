# 🎯 Desafio Nível Novato – Movimentando as Peças do Xadrez

Este projeto em **C** simula a movimentação de três peças do xadrez (Torre, Bispo e Rainha) utilizando diferentes **estruturas de repetição**: `while`, `do-while` e `for`.

---

## 📌 Objetivo
O programa deve:
- Simular o movimento de **5 casas da Torre** para a direita.
- Simular o movimento de **5 casas do Bispo** na diagonal para cima e à direita.
- Simular o movimento de **8 casas da Rainha** para a esquerda.
- Exibir cada movimento no console, casa por casa.

---

## 🧩 Estruturas de Repetição Utilizadas
- **`while` → Torre**  
  Utilizado para repetir um bloco de instruções enquanto uma condição for verdadeira.  
  Ideal quando não sabemos quantas repetições serão necessárias ou queremos checar a condição antes de executar.

- **`do...while` → Bispo**  
  Executa pelo menos uma vez, verificando a condição apenas ao final.  
  Ótimo quando precisamos garantir que o movimento ocorra pelo menos uma vez.

- **`for` → Rainha**  
  Usado quando já sabemos de antemão o número exato de repetições.  
  Perfeito para a Rainha, que precisa se mover 8 vezes.

---

## 📜 Código

```c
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

    return 0;
}
```

---

## ▶️ Saída esperada

```
Movimento da Torre:
Direita
Direita
Direita
Direita
Direita

Movimento do Bispo:
Cima, Direita
Cima, Direita
Cima, Direita
Cima, Direita
Cima, Direita

Movimento da Rainha:
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
```

---

## ✅ Conclusão
Este desafio demonstra como aplicar **estruturas de repetição em C** para simular movimentos no tabuleiro de xadrez.  
- Torre → `while`  
- Bispo → `do...while`  
- Rainha → `for`  

Além de treinar loops, o exercício ajuda a reforçar **legibilidade**, **organização** e **boa prática** no retorno da função `main`.

---
