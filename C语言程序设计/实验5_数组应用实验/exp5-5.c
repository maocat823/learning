#include <stdio.h>

int main(void)
{
    /* 一维数组存储平年每月天数 */
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int year, month, day;
    int isLeap, total = 0, i;

    printf("请输入年、月、日（空格分隔，如 2026 12 3）：");
    if (scanf("%d %d %d", &year, &month, &day) != 3) {
        printf("输入格式有误，请输入三个整数！\n");
        return 1;
    }

    if (year <= 0 || month < 1 || month > 12) {
        printf("输入的年份或月份不合法！\n");
        return 1;
    }

    /* 判断闰年：能被4整除且不能被100整除，或能被400整除 */
    isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (isLeap) {
        days[1] = 29;
    }

    if (day < 1 || day > days[month - 1]) {
        printf("输入的日期不合法！%d 年 %d 月只有 %d 天。\n",
               year, month, days[month - 1]);
        return 1;
    }

    /* 累加前 month-1 个月的天数，再加上当月天数 */
    for (i = 0; i < month - 1; i++) {
        total += days[i];
    }
    total += day;

    printf("%d 年 %d 月 %d 日是 %d 年（%s）的第 %d 天。\n",
           year, month, day, year, isLeap ? "闰年" : "平年", total);

    return 0;
}
