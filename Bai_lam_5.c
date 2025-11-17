#include <stdio.h>
void updateElement(int *arr, int newValue, int position) {
    *(arr + position) = newValue;
}
int main() {
    int numbers[5] = {12, 18, 36, 46, 53};
    int position = 3;
    int newValue = 37;
    printf("Mang truoc khi cap nhat:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    updateElement(numbers, newValue, position);
    printf("Mang sau khi cap nhat:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}

