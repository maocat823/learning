#include <stdio.h>

/* 利用指针交换两个整数的值 */
void swapInt(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int x, y, z;
    int *p1 = &x, *p2 = &y, *p3 = &z;

    printf("请输入 3 个整数（空格分隔）：");
    if (scanf("%d %d %d", p1, p2, p3) != 3) {
        printf("输入无效！\n");
        return 1;
    }

    if (*p1 > *p2) swapInt(p1, p2);
    if (*p1 > *p3) swapInt(p1, p3);
    if (*p2 > *p3) swapInt(p2, p3);

    printf("按由小到大顺序输出：%d  %d  %d\n", *p1, *p2, *p3);
    return 0;
}
