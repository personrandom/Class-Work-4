#include <math.h>
#include <stdio.h>

void main() {
	float num;
	printf("Please enter a number: ");
	scanf("%f", &num);
	float num2 = sqrt(num);
	printf("The square root is: %f\n", num2);
}
