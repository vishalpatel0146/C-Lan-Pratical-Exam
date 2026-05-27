/* Write a C program to find square of each elements of an 1D array using Pointer. */

#include<stdio.h>

int main() {
	
	int n, i;
	
	printf("Enter the size of an Array :- ");
	scanf("%d", &n);
	
	int a[n];
	
	printf("Enter the Element of an Array:\n");
	for(i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
	
	int sq[n];
	
	printf("\nSquare of each Element are:\n");
	for(i = 0; i < n; i++) {
		sq[i] = a[i] * a[i];
		printf("a[i] = ", i);
		printf("%d\n", sq[i]);
	}
	
	return 0;
}