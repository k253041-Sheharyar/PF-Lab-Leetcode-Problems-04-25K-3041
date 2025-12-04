#include<stdio.h>

int Stairs(int n);
int main(){
	int n;
	printf("Enter a number:\n");
	scanf("%d", &n);
	
	printf("Number of ways you can climb the stairs: %d", Stairs(n));
	
	return 0;
}

int Stairs(int n){
	if(n == 0){
		return 1;
	}
	if(n == 1){
		return 1;
	}
	
	return Stairs(n-1) + Stairs(n-2);
}
