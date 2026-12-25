
#include <stdio.h>

int combination(int total_count, int select_count)
{
    // 0個選ぶ場合と全部選ぶ場合は1を返す
    if (select_count == 0 || select_count == total_count)
    {
        return 1;
    }

    // 組合せの数を再帰的に求める
    return combination(total_count - 1, select_count - 1)
         + combination(total_count - 1, select_count);
}

int main(void)
{
    int total_count;
    int select_count;

    if (scanf("%d %d", &total_count, &select_count) != 2)
    {
        return 0;
    }

    printf("%d\n", combination(total_count, select_count));

    return 0;
}
