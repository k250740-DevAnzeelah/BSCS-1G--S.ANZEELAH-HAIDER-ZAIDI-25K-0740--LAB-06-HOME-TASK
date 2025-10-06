#include <stdio.h>
int main(){
	int n,i, even=0, odd=0;
	for(i=1;i<=10;i++){
		printf("Enter any number: ");
		scanf("%d",&n);
		if(n%2==0){
			even++;
		}
		else{
			odd++;
		}
	}
			printf("The total numbers enetered which are even: %d\n", even);
			printf("The total numbers enetered which are odd: %d", odd);
			return 0;
	}

