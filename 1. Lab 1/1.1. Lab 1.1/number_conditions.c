#include <stdio.h>
int main(void) {
    int n1, n2;
    scanf("%d%d", &n1, &n2);
    printf("%s\n", (n1 > 0 && n2 > 0) ? "Both are positive" : "Both are not positive");
    printf("%d %s %d\n", n1, (n1 == 5 || n2 == 5) ? "or" : "and", n2);
    printf("%d %s 10\n", n1, (n1 < 10) ? "<" : ">");
    return 0;
}
