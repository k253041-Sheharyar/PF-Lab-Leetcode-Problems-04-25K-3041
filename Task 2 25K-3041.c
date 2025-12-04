#include<stdio.h>

int tribonacci(int t);
int main(){
	int t;
	printf("Enter a number:\n");
	scanf("%d", &t);
	
	printf("Nth Tribonacci number is: %d\n", tribonacci(t));
	
	return 0;
}

int tribonacci(int t){
	if(t == 0){
		return 0;
	}
	if(t == 1){
		return 1;
	}
	if(t == 2){
		return 1;
	}
	
	return tribonacci(t-1) + tribonacci(t-2) + tribonacci(t-3);
}
