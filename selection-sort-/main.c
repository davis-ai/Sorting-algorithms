#include <stdio.h>

void swap( int* a, int* b ) 
{

	int temp = *a;
	*a = *b;
	*b = temp;
}



int main() {

	int arr[] = { 2, 3, 6, 7, 9, 11, 8, 1, 5, 4, 10 };

	for ( int i = 0; i < 11; i++ )
	{
		int temp = i;
		for ( int j = i+1; j < 11; j++ )
		{
			if ( arr[temp] < arr[j] )
				swap(&arr[temp], &arr[j]); 
		}

	}

	for ( int i = 0; i < 11; i++ )
	printf("%d ", arr[i] ); printf("\n");
	

	return 0;

}
