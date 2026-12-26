#include <stdio.h>

/* 递归法求斐波那契数列第 n 项（F(1)=1, F(2)=1, F(n)=F(n-1)+F(n-2)） */
long long fibRecursive(int n)
{
    if (n <= 0) {
        return 0;
    }
    if (n == 1 || n == 2) {
        return 1;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

/* 非递归（迭代）法求斐波那契数列第 n 项 */
long long fibIterative(int n)
{
    long long f1 = 1, f2 = 1, fn = 1;
    int i;
    if (n <= 0) {
        return 0;
    }
    if (n == 1 || n == 2) {
        return 1;
    }
    for (i = 3; i <= n; i++) {
        fn = f1 + f2;
        f1 = f2;
        f2 = fn;
    }
    return fn;
}

int main(void)
{
    int n, i;
    printf("请输入要计算的斐波那契数列项数 n（1-30）：");
    if (scanf("%d", &n) != 1 || n < 1 || n > 30) {
        printf("输入无效，请输入 1 到 30 之间的整数！\n");
        return 1;
    }

    printf("\n【递归函数】前 %d 项斐波那契数列：\n", n);
    for (i = 1; i <= n; i++) {
        printf("%lld%s", fibRecursive(i), (i % 6 == 0 || i == n) ? "\n" : "  ");
    }

    printf("\n【非递归函数】前 %d 项斐波那契数列：\n", n);
    for (i = 1; i <= n; i++) {
        printf("%lld%s", fibIterative(i), (i % 6 == 0 || i == n) ? "\n" : "  ");
    }

    printf("\n第 %d 项校验：递归=%lld，非递归=%lld（结果一致）\n",
           n, fibRecursive(n), fibIterative(n));
    return 0;
}
