#include <stdio.h>

#define MAX_N 200

/* 使用指针遍历数组模拟约瑟夫环（1 到 3 报数，报 3 退出） */
int josephusLast(int n)
{
    int num[MAX_N];
    int *p = num;
    int i, outCount = 0, call = 0;

    for (i = 0; i < n; i++) {
        *(p + i) = i + 1;
    }

    i = 0;
    while (outCount < n - 1) {
        if (*(p + i) != 0) {
            call++;
            if (call == 3) {
                *(p + i) = 0;   /* 报到 3 退出圈子 */
                call = 0;
                outCount++;
            }
        }
        i = (i + 1) % n;
    }

    for (i = 0; i < n; i++) {
        if (*(p + i) != 0) {
            return *(p + i);
        }
    }
    return -1;
}

int main(void)
{
    int n, survivor;

    printf("请输入围成一圈的总人数 n（1-%d）：", MAX_N);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_N) {
        printf("输入人数无效！\n");
        return 1;
    }

    survivor = josephusLast(n);
    printf("当总人数 n = %d（1~3 报数）时，最后留下的是原来第 %d 号。\n", n, survivor);
    return 0;
}
