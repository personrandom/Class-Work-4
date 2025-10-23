#include <stdio.h>

#define discount_rate 0.10

void main() {
	printf("What is the original price? ");
	float oPrice;
	scanf("%f", &oPrice);
	float fPrice = oPrice * (1 - discount_rate);
	float dAmount = oPrice * discount_rate;
	printf("Discount amount: %.2f\n", dAmount);
	printf("Final price: %.2f\n", fPrice);
}
