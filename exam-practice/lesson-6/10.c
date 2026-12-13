#include<stdio.h>
int main(void) {
    int a, b, choice;
    printf("\nEnter the value of a: ");
    scanf("%d", &a);
    printf("\nEnter the value of b: ");
    scanf("%d", &b);
    printf("\nSelect the choice between 1 to 5.");
    printf("\n1. SUM \n2. DIFFERENCE \n3. MULTIPLICATION \n4. DIVISION \n5. REMAINDER");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("\nThe sum of %d and %d is %d",a, b, a + b);
            break;
        case 2:
            printf("\nThe differenc of %d and %d is %d.",a, b, a - b);
            break;
        case 3:
            printf("\nThe product of %d into %d is %d.",a, b, a * b);
            break;
        case 4: 
            printf("\nThe division of %d by %d is %d", a, b, a / b);
            break;
        case 5: 
            printf("\nThe remainder of %d by %d is %d", a, b, a % b);
            break;
        default:
            printf("\nPlease choose the number between 1 to 5.");
    }
    return 0;
}
