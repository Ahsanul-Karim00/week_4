#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int max =a,mid=a,min=a;

    if (a>=b && a>=c)
    {
        max =a;
        if(b>=c)
        {
            mid =b;
            min =c;
        }
        else
        {
            mid =c;
            min =b;
        }
    }
    else if (b>=c && b>=c)
    {
        max =b;
        if(a>=c)
        {
            mid =a;
            min =c;
        }
        else
        {
            mid =c;
            min =a;
        }
    }
    else if (c>=a && c>=b)
    {
        max =c;
        if(a>=b)
        {
            mid =a;
            min =b;
        }
        else
        {
            mid =b;
            min =c;
        }
    }
    printf("%d\n%d\n%d\n\n%d\n%d\n%d",min ,mid,max);

    return 0;
}
