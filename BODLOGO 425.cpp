#include<stdio.h>
#include<math.h>

double g(double a, double b){ 
	return (a*a+b*b*b)/(a*a+2*a*b-3*b*b+4);
}

int main (){ 
	double s, t, harui;
	printf ("s-iin utgiig oruulna uu:");
	scanf("%1f", &s);
	
	printf("t-ii utgiig oruulna uu:");
	scanf("%1f", &t);
	
	harui = g(1.2,s)+g(t,s)-g(2*s-1,s*t);
	printf("harui = %.6f\n", harui);
	
	return 0;
}
