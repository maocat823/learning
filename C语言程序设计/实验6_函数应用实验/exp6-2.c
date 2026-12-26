#include <stdio.h>

/* 判断正整数 n 是否为质数（素数），是返回 1，否则返回 0 */
int isPrime(int n)
{
    int i;
    if (n < 2) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    for (i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

/* 验证一个 >= 6 的偶数是否满足哥德巴赫猜想，输出所有素数分解式 */
int verifyGoldbach(int even)
{
    int p, count = 0;
    for (p = 2; p <= even / 2; p++) {
        if (isPrime(p) && isPrime(even - p)) {
            if (count == 0) {
                printf("  %d = %d + %d", even, p, even - p);
            } else {
                printf("  |  %d + %d", p, even - p);
            }
            count++;
        }
    }
    if (count > 0) {
        printf("\n");
    }
    return count > 0;
}

int main(void)
{
    int n, k, allOk = 1;

    printf("请输入一个大于等于 6 的偶数：");
    if (scanf("%d", &n) != 1 || n < 6 || n % 2 != 0) {
        printf("输入无效，请输入 >= 6 的偶数！\n");
        return 1;
    }

    printf("单个偶数验证结果：\n");
    if (verifyGoldbach(n)) {
        printf("结论：%d 满足哥德巴赫 1+1 猜想！\n", n);
    }

    printf("\n批量验证区间 [6, 30] 内所有偶数：\n");
    for (k = 6; k <= 30; k += 2) {
        if (!verifyGoldbach(k)) {
            allOk = 0;
        }
    }
    if (allOk) {
        printf("区间 [6, 30] 内全部偶数均满足哥德巴赫猜想！\n");
    }
    return 0;
}
