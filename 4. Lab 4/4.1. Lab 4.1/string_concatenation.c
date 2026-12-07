#include <stdio.h>
#include <string.h>
int main(void) {
    char a[200], b[100];
    if (!fgets(a, sizeof(a), stdin)) return 0;
    if (!fgets(b, sizeof(b), stdin)) return 0;
    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';
    strncat(a, b, sizeof(a) - strlen(a) - 1);
    puts(a);
    return 0;
}
