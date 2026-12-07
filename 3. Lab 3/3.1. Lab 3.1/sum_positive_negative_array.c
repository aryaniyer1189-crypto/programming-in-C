#include <stdio.h>
int main(void) {
    int n, i;
    long long positive = 0, negative = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);
        if (value > 0) positive += value;
        else if (value < 0) negative += value;
    }
    printf("Sum of positive elements = %lld\n", positive);
    printf("Sum of negative elements = %lld\n", negative);
    return 0;
}
