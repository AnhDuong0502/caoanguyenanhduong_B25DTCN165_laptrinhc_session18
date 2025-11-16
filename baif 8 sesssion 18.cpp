#include <stdio.h>
#include <string.h>

int main() {
    char inputString[] = "Hello World";  
    char reverseString[100];

    size_t len = strlen(inputString);

    char *pStart = inputString;
    char *pEnd = inputString + len - 1;
    char *pRev = reverseString;

    while(pEnd >= pStart) {
        *pRev = *pEnd;
        pRev++;
        pEnd--;
    }
    *pRev = '\0';  

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
