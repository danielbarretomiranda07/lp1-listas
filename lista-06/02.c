#include <stdio.h>

void printfVet(int* vet, int tam) {
    for (int i = 0; i < tam; i++) printf("%d ", *(vet+i));
    printf("\n");
}

int main(void) {
    int n = 5;
    int vet[5];

    for (int i = 0; i < n; i++) {
        scanf("%d", vet+i);
    }

    printfVet(vet, n);

    int I;
    scanf("%d", &I);

    for (int i = I; i < (n - 1); i++) {
        vet[i] = vet[i+1];
    }
    vet[n-1] = 0;

    for (int i = 0; i < n; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n");
}