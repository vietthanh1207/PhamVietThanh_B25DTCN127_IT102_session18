#include <stdio.h>
#include <string.h>

void printarr(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int arr[] = {3, 7, 9, 2, 8};
    int size = sizeof(arr) / sizeof(int);

    printarr(arr, size);

    return 0;
}

