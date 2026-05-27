/* Print a below pattern using nested for loop in C language:
	1

	4 4

	9 9 9

	16 16 16 16

	25 25 25 25 25 */


#include<stdio.h>


int main() {
	
	int i, j, x, y;
	
	printf("Enter the Size of Row :- ");
	scanf("%d", &x);
	printf("Enter the Size of Column :- ");
	scanf("%d", &y);
	
	int a[x][y];
	int b;
	printf("Enter the Element of an Array:\n");
	
	for(i = 1; i < x + 1; i++) {
		
		for(j = 1; j <= i; j++) {
	
			b = i * i;
			printf("%d ", b);
			
		}
		
		printf("\n\n");
	}
	
	
	return 0;
}