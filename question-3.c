/* Write a C program that defines a function to reverse a string without using any library functions. */


#include<stdio.h>


int main() {
	
	char str[50];
	
	printf("Enter any string :- ");
//	scanf("%s", &str);
	fgets(str,sizeof(str),stdin);
	
	int ln = 0;
	
	for(int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
		ln++;
	}
		     
	int rev[50];
	
	printf("Reverse String :- ");
	for(int i = 0; str[i] != '\0'; i++) {
		
		rev[i] = str[ln - 1 - i];
		printf("%c", rev[i]);
		
	}
	
	
	return 0;
}