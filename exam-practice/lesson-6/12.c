#include<stdio.h>
int main(void) {
    int i = 1, total = 0, marks;
    float average;
    while(i <= 5) {
        printf("\n Enter the %d subject marks: ", i);
        scanf("%d", &marks);
        total += marks;
        i++;
    }
    average = (float)total / 5.00;
    printf("\n The average of marks of the subject is %f ", average); 
    return 0;
}


