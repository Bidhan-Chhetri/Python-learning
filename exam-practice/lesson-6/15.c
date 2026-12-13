#include<stdio.h> 
int main(void) {
    int n, rem, rev = 0;
    printf("\nEnter the number to reverse it : ");
    scanf("%d", &n);
    int temp = n;
    while(n > 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    printf("\nThe revers of the number %d is %d", temp, rev);
    return 0;
}
