#include<stdio.h>
#include<math.h>
int main() {
	float n, m, pw;
	printf("\nEnter any two number one for number one for power of that number: ");
	scanf("%f %f", &n, &m);
	pw = pow(n, m);
	printf("\nPower of %.2f is %.2f", n, pw);
}
