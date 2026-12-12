#include <stdio.h>

#define MAX_ROWS 15

int main(void)
{
    int triangle[MAX_ROWS][MAX_ROWS] = {{0}};
    int n, i, j, k;

    printf("请输入要打印的杨辉三角形行数（1-%d）：", MAX_ROWS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_ROWS) {
        printf("输入无效，请输入 1 到 %d 之间的整数！\n", MAX_ROWS);
        return 1;
    }

    /* 使用二维数组递推构建杨辉三角形 */
    for (i = 0; i < n; i++) {
        for (j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                triangle[i][j] = 1;
            } else {
                triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
            }
        }
    }

    /* 按居中对称形式打印杨辉三角形 */
    printf("\n%d 行杨辉三角形如下：\n", n);
    for (i = 0; i < n; i++) {
        for (k = 0; k < n - 1 - i; k++) {
            printf("   ");
        }
        for (j = 0; j <= i; j++) {
            printf("%6d", triangle[i][j]);
        }
        printf("\n");
    }

    return 0;
}
