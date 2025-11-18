#include <stdio.h>
#include <string.h>

void Arr(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printarr(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int arr[] = {46, 7, 35, 8, 32};
    int size = sizeof(arr) / sizeof(int);

    Arr(arr, size);

    printarr(arr, size);

    return 0;
}

