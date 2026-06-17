#include <stdio.h>

void heapify ( int A[], int n, int i ) 
{
	int largest = i;
	int l = 2*i + 1, r = 2*i + 2;

	if ( A[l] > A[largest] ) 
		largest = l;

	if ( A[r] > A[largest] ) 
		largest = r;

	if ( i != largest )
	{
		swap( &A[i], &A[largest] );
	}	


}

void heapSort ( int A[], int n, int i )
{
	for ( int i = n-1; n > 0; n /= 2 )
		heapify( A, n, i );

	for ( int i = n; n > 0; i-- )
		heapify( A, n, i );

}

int main () {


	return 0;
}
