#include <stdio.h>
int changr_it(int a[],int n, int val)
{
    a[n-1] = val;
   
}
int main()
{
    int n, val = 100;
    scanf("%d", &n);
    int a[n];
    for (int i = 1; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i < n; i++)
    {
        a[n] = val;
        printf("%d ", a[i]);
    }
    changr_it(n, val);
    return 0;
}
