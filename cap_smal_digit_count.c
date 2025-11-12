#include<stdio.h>
int main()
{
    char str[100005];
    scanf("%s",str);
    printf("%s\n",str);

    int cnt_cap=0,cnt_smal=0,cnt_digit=0;
    for(int i=0 ; str[i] != '\0';i++)
    {
        char ch = str[i];
        if(ch >='A' && ch<='Z')
        {
            cnt_cap++;
        }
        else if (ch >='a'&&ch<='z')
        {
            cnt_smal++;
        }
        else if(ch>='0' && ch<='9')
        {
            cnt_digit++;
        }
        printf("%d %d %d",cnt_cap,cnt_smal,cnt_digit);
        
    }
    return 0;
}
