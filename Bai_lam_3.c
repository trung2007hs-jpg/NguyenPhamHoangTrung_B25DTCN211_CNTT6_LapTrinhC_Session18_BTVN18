#include <stdio.h>
void sum(int *x, int *y, int *result) {
    *result = *x + *y;
}
int main() {
    int a = 7;
    int b = 12;
    int total = 0;
    sum(&a, &b, &total);
    printf("Tong la: %d\n", total);
    return 0;
}

