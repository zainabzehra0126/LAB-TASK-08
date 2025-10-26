//A teacher needs to organize seating for students in a classroom that has 5 rows with 5 desks in each row. 
//Create a program that shows which desks are occupied and which are empty.
//The seating should follow this pattern: 
//students sit in every other desk, creating a checkerboard- style arrangement where occupied desks are separated by empty ones.
//The program should display the final seating chart showing exactly where students are sitting.
#include <stdio.h>
int main(){
	char row[5][5];
	int i,j, total, empty, seated;
	
	for(i=0; i<5; i++){
		for(j=0; j<5; j++){
			if((i+j) % 2 == 0){
				row[i][j] = 'X';
				seated = seated + 1;
			}else{
				row[i][j] = 'O';
				empty = empty + 1;
			}
			total = total + 1;
		}
	}
	
	printf("Classroom Seating Chart:\n");
	printf("========================\n");
	printf("X = Students, O = Empty\n\n");
	for(i=0; i<5; i++){
		printf("Row%d: ", i+1);
		for(j=0; j<5; j++){
			printf("%2c", row[i][j]);
		}
		printf("\n");
	}

	printf("\nSummary:\n");
	printf("Studennt Seated: %d\n", seated);
	printf("Empty Desks: %d\n", empty);
	printf("Total Desks: %d\n", total);

	
	
	return 0;
}
