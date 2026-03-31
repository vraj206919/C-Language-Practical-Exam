#include <stdio.h>

int main() {
	
	int n, i;
	
	scanf("%d", &n);

	int array[n];

	for(i = 0; i < n; i++) {
		
		scanf("%d", &array[i]);
	
	}

	int smallest = array[0];

	for(i = 1; i < n; i++) {
		
		if(array[i] < smallest) {
			
			smallest = array[i];
		}
	}

	printf("%d", smallest);

	return 0;
}