#include<stdio.h>
int sum(int n){
	if (n==0)
	return 0;
	else 
	return n + sum(n - 1);
}
int main(){
	int n;
	printf("ENTER A POSITIVE INTEGER : ");
	scanf("%d",&n);
	if (n < 0) {
		printf("PLEASE ENTER A POSITIVE NUMBER : ");
	}else{
		int result = sum(n);
		printf("SUM OF NATURAL NUMBERS UP TO %d is : %d\n",n,result);
	}
	return 0;
}