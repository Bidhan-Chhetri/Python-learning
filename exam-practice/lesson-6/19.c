#include<stdio.h>
int main(void) {
    int i = 1, n, a = 0, b = 1, c = 1;
    printf("\nEnter the number of term which you want to print fibonacci sequence in : ");
    scanf("%d", &n);
    do {
        printf("%d\t", c);
        a = b;
        b = c;
        c = a + b;
        i++;
    }while(i <= n);
    return 0;
}
