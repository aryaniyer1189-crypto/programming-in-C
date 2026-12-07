#include <stdio.h>
int main(void) {
    int rows, cols, a[100][100], i, j;
    scanf("%d%d", &rows, &cols);
    if (rows < 1 || cols < 1 || rows > 100 || cols > 100) return 0;
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++)
            printf("%d%s", a[i][j], i == rows - 1 ? "" : " ");
        printf("\n");
    }
    return 0;
}
