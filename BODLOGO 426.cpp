#include <stdio.h>
#include <math.h>

double fact(double n){ 
	double r = 1;
  	int i;
	for(i=1; i<=n; i++){
		r = r*i ;
	}
	return r;
}

double T( double x){
	double a = 0,b = 0; 
	double k;
	
	for ( k=0; k<=10; k++){ 
		a+= pow(x,2*k+1)/ fact(2*k+1);
        b+= pow(x,2*k)/ fact(2*k); 
	}
	return a/b;
}

 int main () {
 	
 	double y, harui;
 	printf("y-iin utgiig oruulna uu");
 	scanf("%lf", &y);
 	
 	harui=(1.7*T(0.25)+2*T(1+y)) / (6-T(y*y-1));
 	
 	printf ("harui %.6f\n", harui);
 	
 	return 0;
 	
 }
 

