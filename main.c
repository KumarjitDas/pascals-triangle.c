#include <stdio.h>

#define GAP     8
#define MAX_LEN 1024

int prev_cells[MAX_LEN], curr_cells[MAX_LEN];

void
PascalsTriangle(int rows)
{
    for (int i = 0; i <= rows; ++i)
    {
        int row = i + 1;
        for (int j = 0; j < (rows - i); ++j) { printf("%*s ", GAP / 2, ""); }
        for (int j = 0; j < row; ++j)
        {
            if (j == 0 || j == (row - 1)) { curr_cells[j] = 1; }
            else
            {
                curr_cells[j] = prev_cells[j - 1] + prev_cells[j];
            }
            printf("%*d ", GAP, curr_cells[j]);
        }
        for (int j = 0; j < row; ++j) { prev_cells[j] = curr_cells[j]; }
        printf("\n\n");
    }
}

int
main()
{
    int rows;

    printf("Rows: ");
    scanf("%d", &rows);

    PascalsTriangle(rows);

    return 0;
}
