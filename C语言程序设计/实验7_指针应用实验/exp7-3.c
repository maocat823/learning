#include <stdio.h>
#include <string.h>

/* 方式一：函数形参采用指针变量求字符串长度 */
int strLenByPtr(const char *p)
{
    const char *start = p;
    while (*p != '\0') {
        p++;
    }
    return (int)(p - start);
}

/* 方式二：函数形参采用数组名求字符串长度 */
int strLenByArr(const char s[])
{
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    return len;
}

int main(void)
{
    char str[256];
    int len;

    printf("请输入一个字符串：");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }
    len = (int)strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[--len] = '\0';
    }

    printf("形参为指针变量 strLenByPtr(\"%s\") = %d\n", str, strLenByPtr(str));
    printf("形参为数组名   strLenByArr(\"%s\") = %d\n", str, strLenByArr(str));
    return 0;
}
