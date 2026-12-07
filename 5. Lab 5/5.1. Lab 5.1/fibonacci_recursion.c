#include <stdio.h>
void print_fibonacci(int n, int first, int second) {
    if (n <= 0) return;
    printf("%d", first);
    if (n > 1) printf(" ");
    print_fibonacci(n - 1, second, first + second);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n > 0) print_fibonacci(n, 0, 1);
    printf("\n");
    return 0;
}
