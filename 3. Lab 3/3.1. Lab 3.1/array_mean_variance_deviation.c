#include <stdio.h>
#include <math.h>
int main(void) {
    int n, i;
    double sum = 0.0, mean, variance_sum = 0.0, variance, deviation;
    scanf("%d", &n);
    if (n <= 0 || n > 1000) return 0;
    double arr[n];
    for (i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
        sum += arr[i];
    }
    mean = sum / n;
    for (i = 0; i < n; i++)
        variance_sum += (arr[i] - mean) * (arr[i] - mean);
    variance = variance_sum / n;
    deviation = sqrt(variance);
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);
    return 0;
}
