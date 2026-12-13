#include<stdio.h>
#include<math.h>
int main() {
	float n, sq;
	printf("\nEnter any number to find the squre root: ");
	scanf("%f", &n);
	sq = sqrt(n);
	printf("\nSquare root of %.2f is %.2f", n, sq);
}
