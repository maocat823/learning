#include <stdio.h>

#define MAX_N 100

int main(void)
{
    int arr[MAX_N];
    int n, x, i;
    int low, high, mid;
    int found = -1;

    printf("请输入数组元素个数（1-%d）：", MAX_N);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_N) {
        printf("数组长度输入无效！\n");
        return 1;
    }

    printf("请按从大到小的顺序输入 %d 个整数：", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (i > 0 && arr[i] > arr[i - 1]) {
            printf("输入错误：数据未按从大到小顺序排列！\n");
            return 1;
        }
    }

    printf("请输入要查找的整数：");
    scanf("%d", &x);

    /* 在降序数组中进行二分查找 */
    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            /* 数组为降序，中间值偏小，目标值只能在左半区间 */
            high = mid - 1;
        } else {
            /* 中间值偏大，目标值只能在右半区间 */
            low = mid + 1;
        }
    }

    if (found != -1) {
        printf("查找成功！数值 %d 位于数组下标 %d（第 %d 个元素）。\n",
               x, found, found + 1);
    } else {
        printf("无此数\n");
    }

    return 0;
}
