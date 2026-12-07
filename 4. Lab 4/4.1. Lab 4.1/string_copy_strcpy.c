#include <stdio.h>
#include <string.h>
int main(void) {
    char str[100], copy[100];
    if (!fgets(str, sizeof(str), stdin)) return 0;
    str[strcspn(str, "\n")] = '\0';
    strcpy(copy, str);
    puts(copy);
    return 0;
}
