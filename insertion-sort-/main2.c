#include <stdio.h>

void swap ( int* a, int* b )
{
	int temp = *a;
	*a = *b;
	*b = temp;
}


int  main() {

	int A[] = { 2, 5, 3, 1, 4 };

	for ( int i = 1; i < 5; i++ )
	{
		int j = i;
		
		while ( j > 0 && A[j - 1] > A[j] )
		{
			swap( &A[j-1], &A[j] );
			j--;
		}
	}

	for ( int i = 0; i < 5; i++ )
	printf("%d ", A[i]); printf("\n");

	return 0;

}
