#include <stdio.h>
int main() {
    int num = 42;
    int *ptr = &num;
    printf("Gia tri cua number (truc tiep): %d\n", num);
    printf("Dia chi cua number (dung &): %p\n", &num);
    printf("Gia tri cua number (qua con tro): %d\n", *ptr);
    printf("Gia tri cua con tro ptr (dia chi number): %p\n", ptr);
    return 0;
}

