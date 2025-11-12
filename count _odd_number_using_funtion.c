#include<stdio.h>

int count_odd(int a[],int n)
{
    int odd =0;
    
    for ( int i = 1; i<n; i++)
    {
        if(i % 2 != 0)
        {
            odd++;
        }
        
    }
    return odd;
}

int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 1; i <n; i++)
    {
        scanf("%d",&a[i]);
    }
    int val = count_odd(a,n);
    printf("%d",val);
    return 0;
}
