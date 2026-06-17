#include <stdio.h>
#include <stdlib.h>


void swap (int*, int*);

int* insert_heap ( int* A, int *n, int val ) 
{

	*n = *n + 1;
	int i = *n, parent = (i-1)/2;

	A = (int*) realloc( A, sizeof(int) * (*n) );
	A[*n] = val;

	while ( i > 0 )
	{
		if ( A[parent] < A[i] ) 
		{
			swap( &A[parent], &A[i] );
			i = parent;
		} else break;

	}

	return A; 


}

int main() {

	int A[] = { 15, 20, 7, 9, 30 };
	int size = 5;
	int* Arr = (int*) malloc(sizeof(int) * size) ;

	for( int i = 0; i < size; i++ )
	Arr[i] = A[i];


	Arr = insert_heap( Arr, &size, 8 );

	for ( int i = 0; i < size; i++ )
	printf("%d ", Arr[i]); printf("\n");

	return 0;

}



void swap ( int* a, int* b ) 
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
