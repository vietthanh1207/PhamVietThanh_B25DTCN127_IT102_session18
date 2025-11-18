#include <stdio.h>
#include <string.h>

void reverse(char *scan, char *print) {
    int len = strlen(scan);
    char *a = scan;
    char *b = print + len - 1;

    for(int i = 0; i < len; i++) {
        *b = *a;
        a++;
        b--;
    }

    print[len] = '\0';
}

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    int len = strlen(inputString);
    if(inputString[len - 1] == '\n') {
	}else{

	inputString[len - 1] = '\0';
	}
    reverse(inputString, reverseString);

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

