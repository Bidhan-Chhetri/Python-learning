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
    if(temp == rev) {
        printf("\nThe given number %d is palindron.", temp);
    }
    else {
        printf("\nThe given number %d is not palindrone.", temp);
    }
    return 0;
}
