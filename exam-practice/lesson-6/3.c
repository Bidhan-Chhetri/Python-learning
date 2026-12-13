#include<stdio.h>
int main(void) {
    int sp, cp, difference;
    printf("Enter the selling price: ");
    scanf("%d", &sp);
    printf("\nEnter the cost price: ");
    scanf("%d", &cp);
    if(sp > cp) {
        difference = sp - cp;
        printf("\nThe profit amount is %d", difference);
    }
    else {
        difference = cp - sp;
        printf("\nThe loss amount is %d", difference);
    }
    return 0;
}

