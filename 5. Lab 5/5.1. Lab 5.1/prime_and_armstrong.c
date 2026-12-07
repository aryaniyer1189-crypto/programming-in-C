#include <stdio.h>
#include <math.h>
int is_prime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}
int is_armstrong(int n) {
    int original = n, digits = 0, sum = 0, temp = n;
    if (n < 0) return 0;
    if (temp == 0) digits = 1;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += (int)pow(digit, digits);
        temp /= 10;
    }
    return sum == original;
}
int main(void) {
    int n;
    scanf("%d", &n);
    printf("%d %s\n", n, is_prime(n) ? "is a prime number" : "is not a prime number");
    printf("%d %s\n", n, is_armstrong(n) ? "is an Armstrong number" : "is not an Armstrong number");
    return 0;
}
