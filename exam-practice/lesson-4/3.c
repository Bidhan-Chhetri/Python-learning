#include<stdio.h>
int main() {
	int sec, min, hrs, rsec;
	printf("\nEnter the second to convert it into hours, minute and second: ");
	scanf("%d", &rsec);
	hrs = rsec / 3600;
	min = (rsec % 3600) / 60;
	sec =  (rsec % 3600) % 60;
	printf("\nHours = %d Minutes = %d Second = %d", hrs, min, sec);
}

