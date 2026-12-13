#include<stdio.h>
int main() {
	int num, left_shift = 0, right_shift = 0, left = 0, right = 0;
	printf("\nEnter the number you want to shift: ");
	scanf("%d", &num);
	printf("\nEnter the left shift and right shift number respectively: ");
	scanf("%d %d", &left_shift, &right_shift);
	left = num << left_shift;
	right = num >> right_shift;
	printf("Right shift = %d \nLeft shift = %d", right, left);
	printf("\nRight shift bytes = %ld \nLeft shift bytes = %ld", sizeof(right), sizeof(left));
}

