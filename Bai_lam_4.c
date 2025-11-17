#include <stdio.h>
void printArr(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, *(arr + i));
    }
}
int main() {
    int num[5] = {12, 18, 36, 44, 57};
    printArr(num, 5);
    return 0;
}

