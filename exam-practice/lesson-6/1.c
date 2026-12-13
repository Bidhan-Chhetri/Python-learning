#include<stdio.h>
int main(void) {
    int num; 
    printf("Enter a number to be tested: ");
    scanf("%d", &num);
    if(num > 0) {
        printf("\n The number %d is positive number.", num);
    }
    else if(num < 0) {
        printf("\n The number %d is a negative number.", num);
    }
    else {
        printf("\n The number %d is a zero number.", num);
    }
    return 0;
}

