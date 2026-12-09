# Lista 5

## Questão 1
```c
#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("%d, %d\n", a, b);

    int *p;

    if (a > b) p = &a;
    else p = &b;

    *p = *p - 50;

    printf("%d, %d\n", a, b);
}
```

## Questão 2
```c
#include <stdio.h>

void compra(int* conta, int valor) {
    *conta -= valor;
}

int main(void) {
    int conta1, conta2;
    scanf("%d %d", &conta1, &conta2);

    if (conta1 > conta2) compra(&conta1, 500);
    else compra(&conta2, 500);

    printf("%d, %d\n", conta1, conta2);
}
```

## Questão 3
```c
#include <stdio.h>

void compra(int* conta, int valor) {
    *conta -= valor;
}

int main(void) {
    int conta1, conta2;
    scanf("%d %d", &conta1, &conta2);

    int compras[] = {100, 50, 80, 30, 20};

    for (int i = 0; i < 5; i++) {
        if (conta1 > conta2) compra(&conta1, compras[i]);
        else compra(&conta2, compras[i]);
    }


    printf("%d, %d\n", conta1, conta2);
}
```

## Questão 4
```c
void troca(int* p1, int* p2) {
    int val = *p2;
    *p2 = *p1;
    *p1 = val;
}
```