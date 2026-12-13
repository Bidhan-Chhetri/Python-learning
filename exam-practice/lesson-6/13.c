#include<stdio.h>
int main(void) {
    int n, rem = 0, sum = 0; 
    printf("\nEnter the number : ");
    scanf("%d", &n);
    int temp = n;
    while(n > 0) {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }
    printf("\nThe sum of the digits of number %d is %d", temp, sum);
    return 0;
}


