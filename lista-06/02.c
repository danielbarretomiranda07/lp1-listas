#include <stdio.h>

void printfVet(int* vet, int tam) {
    for (int i = 0; i < tam; i++) printf("%d ", *(vet+i));
    printf("\n");
}

void remover(int* vet, int I, int tam) {
    for (int i = I; i < (tam - 1); i++) {
        vet[i] = vet[i+1];
    }
    vet[tam-1] = 0;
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

    remover(vet, I, n);    

    printfVet(vet, n);
}