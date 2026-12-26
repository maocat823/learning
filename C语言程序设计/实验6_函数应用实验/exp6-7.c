#include <stdio.h>
#include <string.h>

#define SHIFT 6

/* 电文编码函数：字母循环后移 6 位（A->G, ..., U->A, V->B），非字母不变 */
void encodeMessage(char str[])
{
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = (char)('A' + (str[i] - 'A' + SHIFT) % 26);
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = (char)('a' + (str[i] - 'a' + SHIFT) % 26);
        }
    }
}

/* 电文译码函数：字母循环前移 6 位（G->A, ..., A->U, B->V），非字母不变 */
void decodeMessage(char str[])
{
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = (char)('A' + (str[i] - 'A' - SHIFT + 26) % 26);
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = (char)('a' + (str[i] - 'a' - SHIFT + 26) % 26);
        }
    }
}

int main(void)
{
    char text[256];
    int len;

    printf("请输入原始电文：");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }
    len = (int)strlen(text);
    while (len > 0 && (text[len - 1] == '\n' || text[len - 1] == '\r')) {
        text[--len] = '\0';
    }

    printf("原始明文：%s\n", text);
    encodeMessage(text);
    printf("编码密文：%s\n", text);
    decodeMessage(text);
    printf("译码还原：%s\n", text);

    return 0;
}
