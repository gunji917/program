#include<stdio.h>
#include<math.h>

double max2(double x, double y){
	if (x > y)
		return x;
	    return y;
}
int main () {
	double a, b, c, harui;
	
	printf ("a,b,c - iin utgiig oruulna uu:");
	scanf ("%lf, %lf, %lf", &a, &b, &c);
	 
	harui=(max2(a, a+b)+max2(a, b+c))/ (1+(a+b*c, 1.15));
	printf("harui %.6f", harui);
	
	return 0;
	
}
