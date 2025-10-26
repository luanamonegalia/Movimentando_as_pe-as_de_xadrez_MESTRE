#include <stdio.h>

void moverTorre(int casas) {
    if (casas <= 0) return;
    printf("Direita\n");
    moverTorre(casas - 1);
}

void moverRainha(int casas) {
    if (casas <= 0) return;
    printf("Esquerda\n");
    moverRainha(casas - 1);
}

void moverBispo(int casas) {
    if (casas <= 0) return;
    for (int i = 0; i < 1; i++) { // loop vertical (cima)
        for (int j = 0; j < 1; j++) { // loop horizontal (direita)
            printf("Cima, Direita\n");
        }
    }
    moverBispo(casas - 1);
}

void moverCavalo() {
    int contVertical = 0;
    while (1) {
        if (contVertical >= 2) break;
        printf("Cima\n");
        contVertical++;
        for (int contHorizontal = 0; contHorizontal < 1; contHorizontal++) {
            if (contVertical == 2) {
                printf("Direita\n");
            } else {
                continue;
            }
        }
    }
}

int main() {
    const int movimentoTorre = 5;
    const int movimentoBispo = 5;
    const int movimentoRainha = 8;

    printf("Movimento da Torre:\n");
    moverTorre(movimentoTorre);

    printf("\nMovimento do Bispo:\n");
    moverBispo(movimentoBispo);

    printf("\nMovimento da Rainha:\n");
    moverRainha(movimentoRainha);

    printf("\nMovimento do Cavalo:\n");
    moverCavalo();

    return 0;
}
