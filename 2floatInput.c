#include <stdio.h>

int main() {
	float num1;
	float num2;
	printf("First number = ");
	scanf("%f", &num1);
	printf("Second number = ");
	scanf("%f", &num2);

	printf("Sum = %.2f\n", num1 + num2);
	printf("Product = %.3f\n", num1 * num2);
	return 0;
}
