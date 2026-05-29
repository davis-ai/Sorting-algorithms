#include <stdio.h>

void swap (int* a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main() {

	int A[] = { 2, 3, 1, 4, 5 };
	int i, n = 5;

	for ( int gap = n/2; gap >= 1; gap/=2 )
	{
		for ( int j = gap; j < n; j++ )
		{
			for ( i = j - gap; i >= 0; i -= gap )
				if ( A[i+gap] > A[i] ) break;
				else swap( &A[i+gap], &A[i] );
		}
	}	
	
	for ( i = 0; i < n; i++ )
	printf("%d ", A[i]); printf("\n");

	return 0;
}
