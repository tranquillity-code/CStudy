#include <stdio.h>

int main(void)
{
    int score;
    int total = 0;
    int valid = 0;
    int excellent = 0;
    int passed = 0;
    int failed = 0;
    int max = 0;
    int min = 100;

    for (int i = 1; i <= 6; i++)
    {
        printf("请输入第%d位学生的成绩：", i);

        if (scanf("%d", &score) != 1)
            return 1;

        // 跳过非法成绩
        if (score < 0 || score > 100)
        {
            printf("成绩无效，跳过\n");
            continue;
        }

        valid++;
        total += score;

        if (score > max)
            max = score;

        if (score < min)
            min = score;

        // 成绩分类
        if (score >= 90)
        {
            excellent++;
        }
        else if (score >= 60)
        {
            passed++;
        }
        else
        {
            failed++;
        }
    }

    if (valid > 0)
    {
        double average = (double)total / valid;

        printf("\n有效人数：%d\n", valid);
        printf("优秀人数：%d\n", excellent);
        printf("普通及格人数：%d\n", passed);
        printf("不及格人数：%d\n", failed);
        printf("最高分：%d\n", max);
        printf("最低分：%d\n", min);
        printf("平均分：%.2f\n", average);
    }
    else
    {
        printf("没有有效成绩\n");
    }

    return 0;
}