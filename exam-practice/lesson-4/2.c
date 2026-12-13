#include<stdio.h>
int main() {
	int months, days;
	printf("\nEnter days : ");
	scanf("%d", &days);
	months = days / 30;
	days = days % 30;
	printf("Months = %d and Days = %d", months, days);
}

