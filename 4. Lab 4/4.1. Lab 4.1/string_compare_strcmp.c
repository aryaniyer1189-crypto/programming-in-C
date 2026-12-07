#include <stdio.h>
#include <string.h>
int main(void) {
    char str1[100], str2[100];
    if (!fgets(str1, sizeof(str1), stdin)) return 0;
    if (!fgets(str2, sizeof(str2), stdin)) return 0;
    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';
    printf("%d\n", strcmp(str1, str2));
    return 0;
}
