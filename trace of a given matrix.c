#include <stdio.h>

int main()
{
    int i, j, n, a[10][10], sum = 0;

    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(i == j)
            {
                sum = sum + a[i][j];
            }
        }
    }

    printf("Trace = %d", sum);

    return 0;
}
