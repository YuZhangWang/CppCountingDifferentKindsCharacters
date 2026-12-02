/*
 * @author: YuZhangWang
 * @date: 2022-06-18 10:58:50
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

int main()
{
    char C;
    int English = 0, Space = 0, Number = 0, Others = 0;
    printf("请输入一串字符:");
    while ((C = getchar()) != '\n')
    {
        if ((C >= 'a' && C <= 'z') || (C >= 'A' && C <= 'Z'))
        {
            English++;
        }
        else if (C == ' ')
        {
            Space++;
        }
        else if (C >= '0' && C <= '9')
        {
            Number++;
        }
        else
        {
            Others++;
        }
    }
    printf("English=%d\n", English);
    printf("Space=%d\n", Space);
    printf("Number=%d\n", Number);
    printf("Others=%d\n", Others);
    return 0;
}
