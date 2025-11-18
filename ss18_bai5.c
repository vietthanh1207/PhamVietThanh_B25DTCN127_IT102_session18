#include <stdio.h>
#include <string.h>

void update(int *arr, int index, int value) {
    arr[index] = value;
}

void printarr(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int arr[] = {36, 54, 49, 26, 56};
    int size = sizeof(arr) / sizeof(int);

    update(arr, 3, 9999);

    printarr(arr, size);

    return 0;
}

