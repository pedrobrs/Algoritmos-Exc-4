#include <stdio.h>

int main() {
    int v1[10], v2[10];
    int i;

    // Leitura do primeiro vetor
    for(i = 0; i < 10; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &v1[i]);
    }

    // Inversão em outro for
    for(i = 0; i < 10; i++) {
        v2[i] = v1[9 - i];
    }

    // Mostrando os vetores
    printf("\nVetor original:\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", v1[i]);
    }

    printf("\n\nVetor invertido:\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", v2[i]);
    }

    printf("\n");

    return 0;
}