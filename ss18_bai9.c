#include <stdio.h>

void total(int *arr, int *size, int index, int value) {
    for(int i = *size; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    arr[index] = value;
    (*size)++;
}

void printarr(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int arr[] = {3, 36, 53, 49, 56};
    int size = sizeof(arr) / sizeof(int);

    total(arr, &size, 3, 69);

    printarr(arr, size);

    return 0;
}

