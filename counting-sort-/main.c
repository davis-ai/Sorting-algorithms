#include <stdio.h>

int main() {
	
	int A[] = { 0, 1, 1, 0, 2, 3, 6, 8, 9, 5, 4, 7 };
	int B[12];
	size_t n = sizeof(A)/sizeof(A[0]);

	int count[9] = {0};

	for ( int i = 0; i < n; i++ )
		++count[A[i]];	
	 
	for ( int i = 1; i <= 9; i++ )
		count[i] += count[i - 1];
	
	for ( int i = n-1; i >= 0; i-- )
		B[--count[A[i]]] = A[i];
	for (int i = 0; i < n; i++ )
		printf("%d ", B[i]);
		

	return 0;
}
