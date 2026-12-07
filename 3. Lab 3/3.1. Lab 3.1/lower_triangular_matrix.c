#include <stdio.h>
int main(void) {
    int rows, cols, a[100][100], i, j, lower = 1;
    scanf("%d%d", &rows, &cols);
    if (rows < 1 || cols < 1 || rows > 100 || cols > 100) return 0;
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);
    if (rows != cols) lower = 0;
    else
        for (i = 0; i < rows; i++)
            for (j = i + 1; j < cols; j++)
                if (a[i][j] != 0) lower = 0;
    puts(lower ? "Lower triangular matrix" : "Not a lower triangular matrix");
    return 0;
}
