#include <stdio.h>

#define ROW_COUNT 3
#define COL_COUNT 4

int main(void)
{
    int mat[ROW_COUNT][COL_COUNT];
    int row_sum[ROW_COUNT] = {0};
    int col_sum[COL_COUNT] = {0};
    int total_sum = 0;

    /* 3行4列の整数を2重ループで読み込み、行合計・列合計・総和を集計する */
    for (int row = 0; row < ROW_COUNT; row++)
    {
        for (int col = 0; col < COL_COUNT; col++)
        {
            if (scanf("%d", &mat[row][col]) != 1)
            {
                return 1;
            }
            row_sum[row] += mat[row][col];
            col_sum[col] += mat[row][col];
            total_sum += mat[row][col];
        }
    }

    printf("row:");
    for (int row = 0; row < ROW_COUNT; row++)
    {
        printf(" %d", row_sum[row]);
    }
    printf("\n");

    printf("col:");
    for (int col = 0; col < COL_COUNT; col++)
    {
        printf(" %d", col_sum[col]);
    }
    printf("\n");

    printf("sum: %d\n", total_sum);

    return 0;
}