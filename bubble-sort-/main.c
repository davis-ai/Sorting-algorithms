#include <stdio.h>

void print( int Arr[], int n )
{
	for ( int i = 0; i < n; i++ )
		printf("%d ", Arr[i]);

	printf("\n");

}

void swap ( int* A, int* B )
{
	*A = *A - *B;
	*B = *A + *B;
	*A = *B - *A; 
}

void bubble_sort( int Arr[], int size ) {

	for ( int i = 0; i < size; i++ )
	{
		printf("Iterations : [%d] ", i);
		for ( int j = 0; j < size-i-1; j++ )
		{
			printf("%d ", j);
			if ( Arr[j] < Arr[j+1] )
			{
				swap( &Arr[j], &Arr[j+1] );
			}
		}
		printf("\n");
	}


}

int main() {

	int A[6] = {1, 0, 5, 2, 4, 3};	
	int size = 6;

	bubble_sort( A, size );

	print( A, size );

	return 0;

}
