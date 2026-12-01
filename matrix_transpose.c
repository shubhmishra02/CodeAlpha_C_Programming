
#include <stdio.h>

int main()
{
    int a[2][2], trans[2][2];
    int i, j;

    printf("Enter matrix elements:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Matrix Transpose
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            trans[i][j] = a[j][i];
        }
    }

    printf("Transpose of Matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
