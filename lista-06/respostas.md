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

## Questão 2
```c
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

    printfVet(vet, n);    
}
```

