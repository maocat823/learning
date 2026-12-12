#include <stdio.h>
#include <string.h>

#define MAX_LEN 256

int main(void)
{
    char str[MAX_LEN];
    int i, len;
    int count = 0;
    int inWord = 0; /* 状态标志：0表示当前在空格中，1表示当前在单词中 */

    printf("请输入一行字符（单词之间用空格分隔）：");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("读取输入失败！\n");
        return 1;
    }

    /* 去除末尾可能存在的换行符 */
    len = (int)strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[--len] = '\0';
    }

    /* 遍历字符数组，利用状态切换统计单词个数（自动处理连续空格与首尾空格） */
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\t') {
            if (!inWord) {
                count++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }

    printf("该行字符中共有 %d 个单词。\n", count);

    return 0;
}
