#include <stdio.h>

int main(void)
{
    int choice;
    int best_score = 0;
    int game_count = 0;

    do
    {
        printf("\n===== 飞镖比赛系统 =====\n");
        printf("1. 开始比赛\n");
        printf("2. 查看历史最高分\n");
        printf("3. 查看比赛次数\n");
        printf("0. 退出系统\n");
        printf("请选择：");

        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice)
        {
            case 1:
            {
                int total = 0;
                int best_round = 1;
                int best_round_score = -1;

                // 每场比赛3轮
                for (int round = 1; round <= 3; round++)
                {
                    int round_score = 0;

                    printf("\n第%d轮比赛\n", round);

                    // 每轮投掷3次
                    for (int shot = 1; shot <= 3; shot++)
                    {
                        int score;

                        // 输入合法后才进入下一次投掷
                        while (1)
                        {
                            printf("第%d次投掷成绩：", shot);

                            if (scanf("%d", &score) != 1)
                                return 1;

                            if (score >= 0 && score <= 10)
                            {
                                break;
                            }

                            printf("成绩必须在0~10之间，请重新输入\n");
                        }

                        round_score += score;
                    }

                    printf("本轮得分：%d\n", round_score);

                    total += round_score;

                    // 记录最高分轮次
                    if (round_score > best_round_score)
                    {
                        best_round_score = round_score;
                        best_round = round;
                    }
                }

                game_count++;

                printf("\n===== 比赛结果 =====\n");
                printf("总得分：%d\n", total);
                printf("每轮平均分：%.2f\n", (double)total / 3);
                printf("最佳轮次：第%d轮\n", best_round);
                printf("最佳轮得分：%d\n", best_round_score);

                // 判断比赛等级
                if (total >= 80)
                {
                    printf("比赛等级：优秀\n");
                }
                else if (total >= 60)
                {
                    printf("比赛等级：良好\n");
                }
                else
                {
                    printf("比赛等级：继续努力\n");
                }

                // 更新历史最高分
                if (total > best_score)
                {
                    best_score = total;

                    printf("恭喜，刷新历史最高分！\n");
                }

                break;
            }

            case 2:
            {
                if (game_count == 0)
                {
                    printf("暂无比赛记录\n");
                }
                else
                {
                    printf("历史最高分：%d\n", best_score);
                }

                break;
            }

            case 3:
            {
                printf("已完成%d场比赛\n", game_count);

                break;
            }

            case 0:
            {
                printf("退出比赛系统\n");

                break;
            }

            default:
            {
                printf("无效选项，请重新选择\n");

                break;
            }
        }

    } while (choice != 0);

    return 0;
}