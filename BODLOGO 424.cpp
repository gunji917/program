
#include <stdio.h>
#include <math.h>

double f(double a, double b, double c) {
    return (2*a - b - sin(c)) / (5 + fabs(c));
}

int main() {
    double s, t, hariu;

	printf("s-iin utgiig oruulna uu:");
    scanf("%lf", &s);
    
    printf("t-iin utgiig oruulna uu:");
    scanf("%1f", &t);

    hariu = f(t, -2*s, 1.17) + f(2.2, t, s-t);

    printf("harui %.3f\n", hariu);

    return 0;
}

