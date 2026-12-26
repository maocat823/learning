#include <stdio.h>
#include <string.h>

/* 利用二级指针交换两个字符串指针的指向（无需拷贝字符串内容） */
void swapStrPtr(char **a, char **b)
{
    char *temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    char s1[64], s2[64], s3[64];
    char *p1 = s1, *p2 = s2, *p3 = s3;

    printf("请输入 3 个字符串（空格分隔）：");
    if (scanf("%63s %63s %63s", p1, p2, p3) != 3) {
        printf("输入无效！\n");
        return 1;
    }

    if (strcmp(p1, p2) > 0) swapStrPtr(&p1, &p2);
    if (strcmp(p1, p3) > 0) swapStrPtr(&p1, &p3);
    if (strcmp(p2, p3) > 0) swapStrPtr(&p2, &p3);

    printf("按由小到大顺序输出：%s  %s  %s\n", p1, p2, p3);
    return 0;
}
