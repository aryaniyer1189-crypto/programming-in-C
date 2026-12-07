#include <stdio.h>
int main(void) {
    int lower, upper, num;
    scanf("%d%d%d", &lower, &upper, &num);
    if (num >= lower && num <= upper)
        printf("%d is between %d and %d\n", num, lower, upper);
    else
        printf("%d is not between %d and %d\n", num, lower, upper);
    return 0;
}
