#include <stdio.h>

void swap( int* a, int* b )
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

void quickSort(int[], int, int);
int partition(int[], int, int);

int main() {

	int A[] = { 5, 2, 3, 1, 4 };
	
	quickSort(A, 0, 5);

	for ( int i = 0; i < 5; i++ )
	printf("%d ", A[i]); printf("\n");

	return 0;

}

void quickSort( int A[], int low, int high ) {
	if ( low < high )
	{
		int pivot_loc = partition(A, low, high);
		quickSort(A, low, pivot_loc-1);
		quickSort(A, pivot_loc+1, high);
	}

}
int partition( int A[], int low, int high ) {
	int pivot = A[low];

	int leftWall = low;

	for ( int i = low + 1; i < high; i++ )
		if ( A[i] < A[leftWall] )
		{
			swap( &A[i], &A[leftWall] );
			leftWall++;
		}
	swap( &pivot, &A[leftWall] );	
	return leftWall;
}
