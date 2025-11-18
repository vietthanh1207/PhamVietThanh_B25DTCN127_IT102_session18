#include <stdio.h>

void delete_arr(int *arr, int *size, int pos) {
    for(int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

void printarr(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int arr[] = {4,64,45,35,24,1,6,7,4,2,89};
    int size = sizeof(arr) / sizeof(int);

    delete_arr(arr, &size, 6);

    printarr(arr, size);

    return 0;
}

