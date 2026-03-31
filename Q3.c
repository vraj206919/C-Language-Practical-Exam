#include <stdio.h>

int reverse(int num) {
	
	int a, b, c, reverce;
	
	a = num / 100;
	
	b = (num / 10) % 10;
	
	c = num % 10;
	
	reverce = c * 100 + b * 10 + a;
	
	return reverce;
}

int main() {
	int num, result;
	
	printf("Enter a 3-digit number: ");
	
	scanf("%d", &num);

	if (num >= 100 && num <= 999) {
	
		result = reverse(num);
	
		printf("Reversed number = %d\n", result);
	
	
	} else {
printf("Invalid Input!");
	}

	return 0;
}