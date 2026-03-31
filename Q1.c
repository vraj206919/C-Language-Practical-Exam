#include <stdio.h>

int main() {
	int num;
	char ch;

	printf("Enter a number: ");
	
	scanf("%d", &num);

	if (num > 0)
	
	printf("The number is Positive.\n");
	
	else if (num < 0)
		
	printf("The number is Negative.\n");
	
	else
		
	printf("The number is Zero.\n");

	printf("\nEnter a character: ");
	
	scanf(" %c", &ch);

	switch(ch) {
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
		case 'A':
		case 'E':
		case 'I':
		case 'O':
		case 'U':
			printf("The character is a Vowel.\n");
			break;
		default:
			printf("The character is a Consonant.\n");
	}

	return 0;
}