#include <stdio.h>
#include <math.h>

float determinant(int a, int b, int c){
	return pow(b, 2) - (4 * a * c);
}

float quadraticFormula(int a, int b, int c, int rootNum){
	if(rootNum == 0)
		return (-b + sqrt(determinant(a, b, c))) / (2 * a);
	if(rootNum == 1)
		return (-b - sqrt(determinant(a, b, c))) / (2 * a);
}

int main(){
	int a;
	int b;
	int c;

	printf("First coefficient = ");
	scanf("%d", &a);
	printf("Second coefficient = ");
	scanf("%d", &b);
	printf("Third coefficient = ");
	scanf("%d", &c);

	if(determinant(a, b, c) < 0)
		printf("Cannot calculate. Determinant is negative.\n");
	else {
		float root1 = quadraticFormula(a, b, c, 0);
		float root2 = quadraticFormula(a, b, c, 1);
		
		printf("First root = %f\n", root1);
		printf("Second root = %f\n", root2);
	}
	return 0;
}
