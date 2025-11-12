#include<stdio.h>
#include<string.h>
int main()
{
    char n;
    scanf("%s",&n);

    char a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%s",&a[i]);
    }

    char s[10000001];
    scanf("%s",&s);

    int len = strlen(s);

    int sum =0;
    for (int i = 0; i < len; i++)
    {
        sum += s[i]-'0';
    }
    printf("%d",sum);
    
    
    return 0;
}
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int a[n];
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d",&a[i]);
//     }
//     int sum =0;
//     while (sum /10 && sum %10 )
//     {
//         sum ++;
//         break;
//     }
//     printf("%d",sum);
    
//     return 0;
// }
