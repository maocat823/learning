#include <stdio.h>

static long long g_plainCalls = 0;
static long long g_memoCalls = 0;
static long long g_memo[64] = {0};

/* 普通递归求解斐波那契数列（含递归调用次数统计） */
long long fibPlain(int n)
{
    g_plainCalls++;
    if (n <= 0) {
        return 0;
    }
    if (n == 1 || n == 2) {
        return 1;
    }
    return fibPlain(n - 1) + fibPlain(n - 2);
}

/* 记忆化递归求解斐波那契数列（缓存已算子问题，避免重复计算） */
long long fibMemo(int n)
{
    g_memoCalls++;
    if (n <= 0) {
        return 0;
    }
    if (n == 1 || n == 2) {
        return 1;
    }
    if (g_memo[n] != 0) {
        return g_memo[n];
    }
    g_memo[n] = fibMemo(n - 1) + fibMemo(n - 2);
    return g_memo[n];
}

int main(void)
{
    int n, i;
    long long r1, r2;

    printf("请输入斐波那契数列项数 n（1-35）：");
    if (scanf("%d", &n) != 1 || n < 1 || n > 35) {
        printf("输入无效，请输入 1 到 35 之间的整数！\n");
        return 1;
    }

    for (i = 0; i < 64; i++) {
        g_memo[i] = 0;
    }
    g_plainCalls = 0;
    g_memoCalls = 0;

    r1 = fibPlain(n);
    r2 = fibMemo(n);

    printf("普通递归结果：F(%d) = %lld，递归调用次数 = %lld 次\n", n, r1, g_plainCalls);
    printf("记忆化递归结果：F(%d) = %lld，递归调用次数 = %lld 次\n", n, r2, g_memoCalls);
    return 0;
}
