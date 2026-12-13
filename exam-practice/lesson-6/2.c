#include<stdio.h>
int main(void) {
    int num;
    printf("Enter the number to check even or odd: ");
    scanf("%d", &num);
    if(num % 2 == 0) {
        printf("\nThe given number %d is even.", num);
    }
    else {
        printf("\nThe given number %d is odd.", num);
    }
    return 0;
}

