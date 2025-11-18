#include <stdio.h>

int main() {
    int a = 10;
    

    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (dung &a): %p\n", &a);
	
	int *ptr = &a;

    printf("Gia tri cua a (dung con tro *p): %d\n", *ptr);
    printf("Dia chi cua a (dung con tro p): %p\n", ptr);

    return 0;
}

