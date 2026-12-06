#include <stdio.h>

int main(void) {
    signed char temps[50];
    int i, t, soma = 0, acima = 0;
    float media;

    for (i = 0; i < 50; i++) {
        scanf("%d", &t);
        temps[i] = t;
        soma = soma + temps[i];
    }

    media = soma / 50.0;

    for (i = 0; i < 50; i++) {
        if (temps[i] > media) {
            acima++;
        }
    }

    printf("Media = %.2f\n", media);
    printf("Acima da media: %d\n", acima);
    return 0;
}