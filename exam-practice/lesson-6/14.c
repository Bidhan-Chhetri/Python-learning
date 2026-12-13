#include<stdio.h>
int main(void) {
    int n, arm = 0, rem;
    printf("Enter the number to check if it is armstrong or not : ");
    scanf("%d", &n);
    int temp = n;
    while(n > 0) {
        rem = n % 10;
        arm += rem * rem * rem;
        n = n / 10;
    }
    if(arm == temp) {
        printf("\nThe entered number %d is armstrong number.", temp);
    }
    else {
        printf("\nThe entered number %d is not armstrong number.", temp);
    }
    return 0;
}

