#include <stdio.h>

int main() {

	int arr[] = { 2, 4, 3, 1, 5 };

	for ( int i = 1; i < 5; i++ )
	{
		int key = arr[i];
		int j =  i - 1;
		
		while ( j >= 0 && arr[j] > key )
		{
			arr[j+1] = arr[j];
			j--;
		}
		arr[j+1] = key;

	}

	for ( int i = 0; i < 5; i++ )
	printf("%d ", arr[i]);
	printf("\n");

	return 0;

}
