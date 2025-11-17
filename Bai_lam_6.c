#include <stdio.h>
int findElement(int *arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == value) {
            return i;
        }
    }
    return -1;
}
int main() {
    int numbers[6] = {1, 2, 4, 5, 6, 7};
    int size = 6;
    int value = 7;
    int position = findElement(numbers, size, value);
    if (position != -1) {
        printf("%d\n", position);
    } else {
        printf("Khong tim thay phan tu\n");
    }
    return 0;
}

