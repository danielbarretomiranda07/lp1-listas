# Lista 06

## Questão 1
```c
#include <stdio.h>

void preenche(int* xs, int n) {
    for(int i = 0; i < n; i++) {
        scanf("%d", (xs + i));
    }
}

double media(int* xs, int n) {
    int soma = 0;
    for(int i = 0; i < n; i++) {
        soma += *(xs + i);
    }
    return (soma / (double) n);
}

int main(void) {
    int tam;
    scanf("%d", &tam);

    int vec[tam];
    preenche(vec, tam);

    printf("%.2f\n", media(vec, tam));
}
```