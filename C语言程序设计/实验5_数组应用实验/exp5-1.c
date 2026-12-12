#include <stdio.h>

#define STU_COUNT 10

/* 冒泡排序：按成绩从小到大排序，同步交换学号 */
void bubbleSort(int arr[], int ids[], int length)
{
    int i, j, temp;
    for (i = 0; i < length - 1; i++) {
        for (j = 0; j < length - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                temp = ids[j];
                ids[j] = ids[j + 1];
                ids[j + 1] = temp;
            }
        }
    }
}

/* 选择排序：按成绩从大到小排序，同步交换学号 */
void selectSort(int arr[], int ids[], int length)
{
    int i, j, maxIdx, temp;
    for (i = 0; i < length - 1; i++) {
        maxIdx = i;
        for (j = i + 1; j < length; j++) {
            if (arr[j] > arr[maxIdx]) {
                maxIdx = j;
            }
        }
        if (maxIdx != i) {
            temp = arr[i];
            arr[i] = arr[maxIdx];
            arr[maxIdx] = temp;

            temp = ids[i];
            ids[i] = ids[maxIdx];
            ids[maxIdx] = temp;
        }
    }
}

int main(void)
{
    int scores[STU_COUNT] = {0};
    int tmpScores[STU_COUNT];
    int tmpIds[STU_COUNT];
    int hasData = 0;
    int menu, subMenu, stuId, newScore, i;

    while (1) {
        printf("\n================ 学生成绩管理系统 ================\n");
        printf("  1. 录入/修改学生成绩（学号1-10）\n");
        printf("  2. 按学号逆序打印成绩\n");
        printf("  3. 冒泡排序（成绩从小到大输出）\n");
        printf("  4. 选择排序（成绩从大到小输出）\n");
        printf("  0. 退出系统\n");
        printf("请输入菜单选项（0-4）：");

        if (scanf("%d", &menu) != 1) {
            printf("输入有误，请输入数字选项！\n");
            while (getchar() != '\n') {
                ;
            }
            continue;
        }

        if (menu == 0) {
            printf("已退出成绩管理系统，再见！\n");
            break;
        }

        switch (menu) {
        case 1:
            printf("请选择操作（1-批量录入10名学生成绩  2-指定学号修改成绩）：");
            scanf("%d", &subMenu);
            if (subMenu == 1) {
                printf("请依次输入学号 1 到 10 的期末总成绩（0-100，空格分隔）：\n");
                for (i = 0; i < STU_COUNT; i++) {
                    scanf("%d", &scores[i]);
                }
                hasData = 1;
                printf("10名学生成绩录入完成！\n");
            } else if (subMenu == 2) {
                if (!hasData) {
                    printf("尚未录入成绩，请先批量录入！\n");
                    break;
                }
                printf("请输入要修改的学生学号（1-10）：");
                scanf("%d", &stuId);
                if (stuId < 1 || stuId > STU_COUNT) {
                    printf("学号超出范围（应为1-10）！\n");
                    break;
                }
                printf("学号 %d 当前成绩为 %d，请输入新成绩：", stuId, scores[stuId - 1]);
                scanf("%d", &newScore);
                scores[stuId - 1] = newScore;
                printf("修改成功！学号 %d 的新成绩为：%d\n", stuId, scores[stuId - 1]);
            } else {
                printf("子选项无效！\n");
            }
            break;

        case 2:
            if (!hasData) {
                printf("暂无成绩数据，请先选择菜单1录入成绩！\n");
                break;
            }
            printf("\n--- 按学号逆序打印成绩 ---\n");
            for (i = STU_COUNT - 1; i >= 0; i--) {
                printf("学号 %2d：%3d 分\n", i + 1, scores[i]);
            }
            break;

        case 3:
            if (!hasData) {
                printf("暂无成绩数据，请先选择菜单1录入成绩！\n");
                break;
            }
            for (i = 0; i < STU_COUNT; i++) {
                tmpScores[i] = scores[i];
                tmpIds[i] = i + 1;
            }
            bubbleSort(tmpScores, tmpIds, STU_COUNT);
            printf("\n--- 冒泡排序结果（从小到大）---\n");
            for (i = 0; i < STU_COUNT; i++) {
                printf("第 %2d 位：学号 %2d  成绩 %3d 分\n", i + 1, tmpIds[i], tmpScores[i]);
            }
            break;

        case 4:
            if (!hasData) {
                printf("暂无成绩数据，请先选择菜单1录入成绩！\n");
                break;
            }
            for (i = 0; i < STU_COUNT; i++) {
                tmpScores[i] = scores[i];
                tmpIds[i] = i + 1;
            }
            selectSort(tmpScores, tmpIds, STU_COUNT);
            printf("\n--- 选择排序结果（从大到小）---\n");
            for (i = 0; i < STU_COUNT; i++) {
                printf("第 %2d 名：学号 %2d  成绩 %3d 分\n", i + 1, tmpIds[i], tmpScores[i]);
            }
            break;

        default:
            printf("菜单选项无效，请输入 0-4 之间的数字！\n");
            break;
        }
    }

    return 0;
}
