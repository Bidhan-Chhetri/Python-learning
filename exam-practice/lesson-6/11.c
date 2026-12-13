#include<stdio.h>
int main(void) {
    int sum = 0, i = 1;
    while(i <= 100) {
        sum += i;
        i ++;
    }
    printf("Sum is %d.", sum);
    return 0;
}
