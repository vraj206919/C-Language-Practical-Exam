#include <stdio.h>

int main() {
	int n, i;
	
	printf("Enter number of elements: ");
	
	scanf("%d", &n);

	int arr[n];
	
	printf("Enter elements:\n");
	
	for(i = 0; i < n; i++) {
		
		scanf("%d", &arr[i]);
	
	}

	int *ptr = arr;

	printf("Squares:\n");
	
	for(i = 0; i < n; i++) {
		
		printf("%d ", (*(ptr + i)) * (*(ptr + i)));
	
	}

	return 0;
}