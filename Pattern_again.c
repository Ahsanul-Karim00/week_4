#include <stdio.h>

void pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }

    int space = 1;
    // int num =n-1
    for (int i = n - 1; i >= 1; i--)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) // j<=num
        {
            printf("%d", j);
        }
        printf("\n");
        space++;
        // num--;
    }
}

int main()
{
    int n;
    // int m;
    scanf("%d", &n);
    // int arr[n];
    // for (int i = 0; i <n; i++)
    // {
    //     scanf("%d",&arr[i]);
    //     pattern(arr[i]);
    // }
    
    // scanf("%d", &m);


    pattern(n);
    // pattern(m);
    return 0;
}
