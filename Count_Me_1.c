#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int cnt = 0;
    int cnt3 = 0;
    for (int i = 0; i < n; i++)
    {

        if (a[i] % 2 == 0)
        {
            cnt++;
            // break;
        }
        else if (a[i] % 3 == 0)
        {
            cnt3++;
            // break ;
        }
        else if (a[i] % 2 == 0 && a[i] % 3 == 0)
        {
            printf("2");
            // break;
        }
    }
    printf("%d %d ", cnt, cnt3);

    return 0;
}
