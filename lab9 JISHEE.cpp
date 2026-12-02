#include <stdio.h>
#include <stdlib.h>
#define N 20

main(){
	double a[N];
	double sum=0;
	int i;
	
	for(i=0; i<N; i++ ){
		scanf("%lf", &a[i]);
		sum+=a[i];
	}
	
	
	double b;
	
	for(i=0; i<N; i++){
		b=(sum-a[i]/N);
		printf("%3lf", b);
		 
	}
	
	system("pause");
	
	return 0;
}
