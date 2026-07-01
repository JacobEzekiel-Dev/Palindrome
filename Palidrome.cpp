#include <stdio.h>

void reverseNumber(int *numPtr, int *reversedPtr) {
    int remainder;
    while (*numPtr != 0) {
        remainder = *numPtr % 10;
        *reversedPtr = *reversedPtr * 10 + remainder;
        *numPtr /= 10;
    }
}

int main() {
    int num, originalNum, reversedNum = 0;
    int *pNum = &num;
    int *pReversed = &reversedNum;

    printf("Enter an integer: ");
    scanf("%d", pNum);         
    originalNum = *pNum;

    reverseNumber(pNum, pReversed);   

    if (originalNum == *pReversed) {
        printf("%d is a palindrome number.\n", originalNum);
    } else {
        printf("%d is not a palindrome number.\n", originalNum);
    }
    return 0;
}
