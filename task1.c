#include <stdio.h>
int main(){
	int i , j, m;
	
	printf("Multiplication Table(1-5)\n");
	
	for(i=1; i<=5; i++){
		
		printf("%d :", i);

		
		for (j=1; j<=5; j++){
			m= i*j;
			printf("%4d", m);
		}
		printf("\n");
	}



	return 0;	
}
