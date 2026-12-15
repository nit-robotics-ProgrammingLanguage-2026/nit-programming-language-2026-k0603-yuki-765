#include <stdio.h>

int main(void)
{
    int n;
    int i;
    int sum = 0;
    scanf("%d", &n);

    // 1. 負のときだけ NG にする（0 は通過させる）
    if (n < 0)
    {
        printf("NG");
        return 0;
    }

    // 2. i <= n にして n まで足す（n = 0 のときはループせず sum = 0 のまま）
    for (i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("%d", sum);
    return 0;
}#include <stdio.h>

int main(void)
{
    int n;
    int i;
    int sum = 0;
    scanf("%d", &n);

    // 1. 負のときだけ NG にする（0 は通過させる）
    if (n < 0)
    {
        printf("NG");
        return 0;
    }

    // 2. i <= n にして n まで足す（n = 0 のときはループせず sum = 0 のまま）
    for (i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("%d", sum);
    return 0;
}