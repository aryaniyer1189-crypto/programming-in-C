#include <stdio.h>
#include <math.h>
int main(void) {
    double a, b, c, d, r1, r2, real, imag;
    scanf("%lf%lf%lf", &a, &b, &c);
    if (a == 0.0) {
        puts("Not a quadratic equation");
        return 0;
    }
    d = b*b - 4*a*c;
    if (d > 0) {
        r1 = (-b + sqrt(d)) / (2*a);
        r2 = (-b - sqrt(d)) / (2*a);
        printf("Roots are real and different\nroot1=%.2f and root2=%.2f\n", r1, r2);
    } else if (d == 0) {
        r1 = -b / (2*a);
        printf("Roots are real and equal\nroot1=root2=%.2f\n", r1);
    } else {
        real = -b / (2*a);
        imag = sqrt(-d) / fabs(2*a);
        printf("Roots are complex\nroot1=%.2f+%.2fi and root2=%.2f-%.2fi\n", real, imag, real, imag);
    }
    return 0;
}
