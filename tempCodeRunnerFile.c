#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);

    char a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%c",&a[i]);
    }

    char s[10000001];
    scanf("%s",s);

    int len = strlen(s);

    int sum =0;
    for (int i = 0; i < len; i++)
    {
        sum += s[i]-'0';
    }
    printf("%d",sum);
    
    
    return 0;
}