#include <stdio.h>
#include <string.h>

void SumNumber(int *a, int *b, int *sum) {
    *sum = *a + *b;
}

int main() {
    int a = 53;
    int b = 49;
    int sum;

    SumNumber(&a, &b, &sum);

    printf("Ket qua: %d\n", sum);

    return 0;
}

