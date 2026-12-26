#include <stdio.h>

/* 求两个正整数的最大公约数（辗转相除法） */
int gcd(int a, int b)
{
    int r;
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

/* 求两个正整数的最小公倍数（先除后乘防溢出） */
long long lcm(int a, int b)
{
    int g = gcd(a, b);
    if (g == 0) {
        return 0;
    }
    return (long long)(a / g) * b;
}

int main(void)
{
    int a, b;
    printf("请输入两个正整数（空格分隔）：");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("输入无效，请输入两个正整数！\n");
        return 1;
    }

    printf("%d 和 %d 的最大公约数（GCD）为：%d\n", a, b, gcd(a, b));
    printf("%d 和 %d 的最小公倍数（LCM）为：%lld\n", a, b, lcm(a, b));
    return 0;
}
