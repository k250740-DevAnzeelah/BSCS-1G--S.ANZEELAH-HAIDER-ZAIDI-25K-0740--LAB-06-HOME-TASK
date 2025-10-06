#include <stdio.h>
int main(){
	int n, last, first;
	printf("Enter any number: ");
	scanf("%d",&n);
	last=n%10; 
	first=n; 
	while(first>10){
		first=first/10; 
	}
	if(first==last){
		printf("It is a palindrome.");
	}
	else{
		printf("It is not a palindrome.");
	}
	return 0;
}
