#include <stdio.h>

int Max( int A[], int n) 
{
	int mx = 0;

	for ( int i = 0; i < n; i++ )
		if ( A[i] >= mx )
			mx = A[i];
	return mx; 

}

void radixSort( int A[], int n )
{
	int max = Max(A, n);
	
	for ( int pos = 1; (max / pos) > 0; pos *= 10 ) 
	{
		countingSort(A, n, pos);
	}

}



void countingSort( int[], int, int );

int main() {
	
	int A[] = { 1, 2, 55, 39, 150, 10 , 11, 199, 8, 22 };

	radixSort ( A, 10 );

	for ( int i = 0; i < 10; i++ )
	printf("%d ", A[i]); printf("\n");

}


void countingSort( int A[], int n, int pos ) {
	
	int count[10] = {0};
	int B[10];
	int i = 0;

	for ( i = 0; i < n; i++ )
		++count[ ((A[i]) / pos) % 10];

	for ( i = 1; i <= 9; i++ ) 
		count[i] += count[i - 1];

	for ( i = n - 1; i >= 0; i-- )
		B[--count[ ((A[i] / pos) % 10) ]] = A[i];

	for ( i = 0; i < n; i++ )
		A[i] = B[i];

}
