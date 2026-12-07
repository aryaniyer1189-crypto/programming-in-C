#include <stdio.h>
int main(void) {
    int n, sum = 0, value;
    scanf("%d", &n);
    value = n;
    if (value < 0) value = -value;
    if (value < 10000 || value > 99999) {
        puts("Invalid input");
        return 0;
    }
    while (value > 0) {
        sum += value % 10;
        value /= 10;
    }
    printf("%d\n", sum);
    return 0;
}
