#include <stdio.h>
int main(){
	int matrix[3][3]= 
	{{12, 45, 32},
	{92, 13, 45},
	{56, 72,41}
	};
	
	int i=0, j=0;
	int max= matrix[i][j];
	
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			if(matrix[i][j]>max){
				max = matrix[i][j];
			}
		}
	}
	printf("%d", max);
	
	
	return 0;
}
