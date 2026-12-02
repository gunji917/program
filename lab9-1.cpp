#include <stdio.h>
#include<stdlib.h>


int main () {
	
	int A[8], x, i, c;
	
	printf("massive-iin elementiin too=8\n");
	
	printf("x=");
	scanf("%d", &x);
	
	
	
	for (i=0; i<8; i++) {
		
		printf ("a[%d]=", i);
		scanf("%d", &A[i]);
		
	}
	
	c=0;
	
	for (i=0; i<8; i++) {
		
		if (A[i]<x) {
			c++;
			
			printf("\nA massiviin x-ees baga elementiin dugaar ba utga %d %d", i, A[i] );
			
		}
	}
	
	printf("\n massivviin x-ees baga elementiin too %d", c);

	
	
return 0;
	
}
