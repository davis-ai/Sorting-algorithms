#include <stdio.h>
#include <stdlib.h>


void swap (int*, int*);

void insert_heap ( int A[], int *n, int val ) 
{

	*n = *n + 1;
	int i = *n-1, parent = i/2;

	A[*n-1] = val;

	while ( i > 0 )
	{
		if ( A[parent] < A[i] ) 
		{
			swap( &A[parent], &A[i] );
			i = parent;
		} else return;

	}



}

int main() {

	int A[10] = { 15, 20, 7, 9, 30 };
	int size = 5;


	 insert_heap( A, &size, 8 );

	for ( int i = 0; i < size; i++ )
	printf("%d ", A[i]); printf("\n");

	return 0;

}



void swap ( int* a, int* b ) 
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
