#include<stdio.h>
int main(){
	//nested looop
	
	printf("Multiplication Table\n");
	int n = 5;
	int i,j;
	for(i = 1; i <= n ; i++){
		printf("%d:",i);
		for(j = 1 ; j <= n ; j++){
			printf("%4d",i*j);
		}
		printf("\n");
	}

return 0;
} 
