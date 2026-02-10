#include <stdio.h>

int decimalToBinary(int n){

	  if(n == 0){
        return 0;
	  }
	  else{
            decimalToBinary(n/2);
            printf("%d",n % 2);
	  }
}
int main(){
	int n;
	printf("Enter the number to convert to binary:");
	scanf("%d",&n);
	decimalToBinary(n);
	return 0;
}
