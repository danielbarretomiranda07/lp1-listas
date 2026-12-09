#include <stdio.h>

void troca(int* p1, int* p2) {
    int val = *p2;
    *p2 = *p1;
    *p1 = val;
}

int main(void) {
    int x, y;
    scanf("%d %d", &x, &y);

    troca(&x, &y);

    printf("%d, %d\n", x, y);
}