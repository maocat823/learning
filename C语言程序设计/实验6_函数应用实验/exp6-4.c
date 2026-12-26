#include <stdio.h>
#include <ctype.h>

/* 1. 自定义字符串复制函数 */
void myStrcpy(char dst[], const char src[])
{
    int i = 0;
    while (src[i] != '\0') {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
}

/* 2. 自定义字符串连接函数 */
void myStrcat(char dst[], const char src[])
{
    int i = 0, j = 0;
    while (dst[i] != '\0') {
        i++;
    }
    while (src[j] != '\0') {
        dst[i++] = src[j++];
    }
    dst[i] = '\0';
}

/* 3. 自定义字符串比较函数（返回首处不同字符的 ASCII 差值） */
int myStrcmp(const char s1[], const char s2[])
{
    int i = 0;
    while (s1[i] != '\0' && s1[i] == s2[i]) {
        i++;
    }
    return (unsigned char)s1[i] - (unsigned char)s2[i];
}

/* 4. 自定义字符串大小写转换函数（mode=1 转大写，mode=0 转小写） */
void myConvertCase(char str[], int toUpperFlag)
{
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        if (toUpperFlag) {
            str[i] = (char)toupper((unsigned char)str[i]);
        } else {
            str[i] = (char)tolower((unsigned char)str[i]);
        }
    }
}

int main(void)
{
    char s1[64], s2[64], buf[128];
    int cmp;

    printf("请输入第一个字符串 s1：");
    scanf("%63s", s1);
    printf("请输入第二个字符串 s2：");
    scanf("%63s", s2);

    /* 测试复制 */
    myStrcpy(buf, s1);
    printf("\n1. 复制 myStrcpy(buf, s1) 结果：\"%s\"\n", buf);

    /* 测试连接 */
    myStrcat(buf, "_");
    myStrcat(buf, s2);
    printf("2. 连接 myStrcat 结果：\"%s\"\n", buf);

    /* 测试比较 */
    cmp = myStrcmp(s1, s2);
    printf("3. 比较 myStrcmp(s1, s2) = %d -> ", cmp);
    if (cmp == 0) {
        printf("\"%s\" == \"%s\"\n", s1, s2);
    } else if (cmp > 0) {
        printf("\"%s\" > \"%s\"\n", s1, s2);
    } else {
        printf("\"%s\" < \"%s\"\n", s1, s2);
    }

    /* 测试大小写转换 */
    myConvertCase(buf, 1);
    printf("4. 转大写 myConvertCase(buf, 1) 结果：\"%s\"\n", buf);
    myConvertCase(buf, 0);
    printf("5. 转小写 myConvertCase(buf, 0) 结果：\"%s\"\n", buf);

    return 0;
}
