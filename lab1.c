#include <stdio.h>

int main() {
    int d;
    printf("Введіть число:");
    scanf("%d",&d);
    int a = d / 1000;           // тисячі
    int b = (d / 100) % 10;     // сотні
    int c = (d / 10) % 10;      // десятки
    int e = d % 10;             // одиниці

    int S = a + b + c + e;
    int D = a * b * c * e;

    printf("S = %d, D = %d\n", S, D);

    return 0;
}