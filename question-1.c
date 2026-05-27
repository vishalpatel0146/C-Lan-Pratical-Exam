/* Create a C program to check if a character entered by the user is a vowel or consonant using a switch statement. */

#include<stdio.h>

int main() {
	
	char c;

	printf("Enter a Character :- ");
	scanf("%c", &c);

	if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
		printf("The given character is a vowel.");
	} else {
		printf("The given character is a consonant.");
	}
	
	
	return 0;
}