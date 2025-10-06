#include <stdio.h>
int main(){
	int n, sum=0, last;
	printf("Enter any number: ");
	scanf("%d",&n);
	if (n<=0){
		printf("The sum can not be calculated.");
	}
	else{
	while(n>0){
		last=n%10; 
		sum=sum+last; 
		n=n/10;
	}
	printf("The sum is %d" , sum);}
	return 0;
}
