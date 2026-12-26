#include <stdio.h>
#include <string.h>

#define MAX_N 20
#define MAX_LEN 64

/* 使用指向指针的指针（二级指针）对 n 个字符串按字典序升序排序 */
void sortStrings(char **pp, int n)
{
    int i, j;
    char *temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(*(pp + j), *(pp + j + 1)) > 0) {
                temp = *(pp + j);
                *(pp + j) = *(pp + j + 1);
                *(pp + j + 1) = temp;
            }
        }
    }
}

int main(void)
{
    char storage[MAX_N][MAX_LEN];
    char *ptrs[MAX_N];
    char **pp = ptrs;
    int n, i;

    printf("请输入字符串个数 n（1-%d）：", MAX_N);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_N) {
        printf("数量无效！\n");
        return 1;
    }

    printf("请依次输入 %d 个字符串（空格分隔）：", n);
    for (i = 0; i < n; i++) {
        scanf("%63s", storage[i]);
        ptrs[i] = storage[i];
    }

    sortStrings(pp, n);

    printf("按字典序排序后的字符串为：\n");
    for (i = 0; i < n; i++) {
        printf("  %d. %s\n", i + 1, *(pp + i));
    }
    return 0;
}
