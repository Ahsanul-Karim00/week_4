#include<stdio.h>
#include<stdio.h>
int main()
{
    int s[10001];
    int t[10001];
    scanf("%s %s",&s,&t);
    int len = strlen(s);
    int lent = strlen(t);
    printf("%d %d\n",len,lent);
    printf("%s %s",s,t);

    return 0;
}
