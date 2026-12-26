#include <stdio.h>

#define MAX_N 100

/* 双指针首尾交换实现数组逆序排列 */
void reverseArray(int *arr, int n)
{
    int *left = arr;
    int *right = arr + n - 1;
    int temp;
    while (left < right) {
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

void printArray(const int *arr, int n)
{
    int i;
    for (i = 0; i < n; i++) {
        printf("%d%s", *(arr + i), (i == n - 1) ? "\n" : " ");
    }
}

int main(void)
{
    int a[MAX_N], b[MAX_N];
    int *p = b;
    int n, i;

    printf("请输入整数个数 n（1-%d）：", MAX_N);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_N) {
        printf("数量无效！\n");
        return 1;
    }

    printf("请输入 %d 个整数（空格分隔）：", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    /* 方式一：用数组名作为函数实参 */
    reverseArray(a, n);
    printf("方式一（数组名作实参）逆序结果：");
    printArray(a, n);

    /* 方式二：用指向数组首元素的指针变量作为函数实参（形参不变） */
    reverseArray(p, n);
    printf("方式二（首元素指针作实参）逆序结果：");
    printArray(p, n);

    return 0;
}
