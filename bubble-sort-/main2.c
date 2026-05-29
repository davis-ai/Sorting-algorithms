#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main() {

	srand(time(NULL));

	int max = 2, min = 1;
	int range = ( max - min + 1) + min; 

	printf("Random No. %d \n", rand() % range + 1 );

	return 0;

}
