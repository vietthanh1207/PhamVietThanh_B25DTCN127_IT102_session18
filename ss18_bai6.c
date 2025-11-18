#include <stdio.h>
#include <string.h>

int Arr(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == value)
            return i;
    }
    return -1;
}

int main() {
    int arr[] = {99,99,44,77,66,44};
    int size = sizeof(arr) / sizeof(int);

    int result = Arr(arr, size, 44);

    printf("Vi tri la: %d", result);

    return 0;
}

