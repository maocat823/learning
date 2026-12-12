#include <stdio.h>
#include <string.h>

#define LINES 4
#define CHARS_PER_LINE 6

int main(void)
{
    /* 二维矩阵存储4句、每句6个汉字（含标点），每个GBK汉字占2字节加结束符共3字节 */
    char poem[LINES][CHARS_PER_LINE][3] = {{{0}}};
    char input[128];
    int len, k = 0;
    int row, col, idx = 0;

    printf("请输入五言绝句（含标点，共24个字符）：\n");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("读取输入失败！\n");
        return 1;
    }

    len = (int)strlen(input);
    while (len > 0 && (input[len - 1] == '\n' || input[len - 1] == '\r')) {
        input[--len] = '\0';
    }

    /* 将输入的GBK汉字逐个拆入 4x6 二维数组中 */
    while (k < len && idx < LINES * CHARS_PER_LINE) {
        row = idx / CHARS_PER_LINE;
        col = idx % CHARS_PER_LINE;
        if ((unsigned char)input[k] >= 0x80 && k + 1 < len) {
            poem[row][col][0] = input[k];
            poem[row][col][1] = input[k + 1];
            poem[row][col][2] = '\0';
            k += 2;
        } else {
            poem[row][col][0] = input[k];
            poem[row][col][1] = '\0';
            k += 1;
        }
        idx++;
    }

    if (idx < LINES * CHARS_PER_LINE) {
        printf("输入的诗句字数不足（应为4句共24个字符）！\n");
        return 1;
    }

    /* 竖向输出：按列从第1字到第6字，按行从第4句到第1句（古诗自右向左排布） */
    printf("\n竖向输出如下：\n");
    for (col = 0; col < CHARS_PER_LINE; col++) {
        for (row = LINES - 1; row >= 0; row--) {
            printf("%s", poem[row][col]);
            if (row > 0) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
