/* Create a C program to find the largest element in an 1D array. */


#include<stdio.h>

int main() {
	
	int n, i;
	
	printf("Enter the Size of an Array :- ");
	scanf("%d", &n);
	
	int a[n];
	
	printf("Enter the Element of an Array:\n");
	
	for(i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
	
	/* Finding the largest element in 1D Array. */
	
	int lg = a[0];
	
	for(i = 0; i < n; i++) {
		if(lg < a[i]) {
			lg = a[i];
		}		
	}
	
	printf("Largest Element in an 1D Array :- %d", lg);
	
	
	
	return 0;
}