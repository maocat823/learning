#include <stdio.h>
#include <string.h>

/* 字符串内部字符按 ASCII 码从小到大冒泡排序 */
void bubbleSortChars(char str[], int len)
{
    int i, j;
    char temp;
    for (i = 0; i < len - 1; i++) {
        for (j = 0; j < len - 1 - i; j++) {
            if (str[j] > str[j + 1]) {
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
}

/* 字符串数组按字典序从小到大冒泡排序 */
void bubbleSortStrings(char arr[][64], int n)
{
    int i, j;
    char temp[64];
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(arr[j], arr[j + 1]) > 0) {
                strcpy(temp, arr[j]);
                strcpy(arr[j], arr[j + 1]);
                strcpy(arr[j + 1], temp);
            }
        }
    }
}

int main(void)
{
    char singleStr[64];
    char words[10][64];
    int n, i;

    printf("【测试一】请输入一个待排序字符的字符串：");
    scanf("%63s", singleStr);
    bubbleSortChars(singleStr, (int)strlen(singleStr));
    printf("字符按 ASCII 冒泡排序结果：%s\n", singleStr);

    printf("\n【测试二】请输入字符串个数 n（1-10）：");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
        printf("数量无效！\n");
        return 1;
    }
    printf("请依次输入 %d 个字符串（空格分隔）：", n);
    for (i = 0; i < n; i++) {
        scanf("%63s", words[i]);
    }

    bubbleSortStrings(words, n);
    printf("字符串数组按字典序冒泡排序结果：\n");
    for (i = 0; i < n; i++) {
        printf("  %d. %s\n", i + 1, words[i]);
    }
    return 0;
}
