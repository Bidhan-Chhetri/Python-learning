#include<stdio.h>
#define PI 3.1416

int main() {
	float radius, area; 
	printf("\nEnter the radius of a circle: ");
	scanf("%f", &radius);
	
	area = PI * radius * radius;

	printf("\nThe area of a of a circle is : %2.f", area);

	return 0;
}

