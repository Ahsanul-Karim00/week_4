#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int space = n - 1;
    int star = 1;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= star; j++)
        {
            printf("*");
        }
        printf("\n");
        space--;
        star += 2;
    }

    int spaces = 0;
    int stars = 1 + (n - 1) * 2;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= spaces; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= stars; j++)
        {
            printf("*");
        }
        printf("\n");
        spaces++;
        stars -= 2;
    }

    return 0;
}
