#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000001];
    scanf("%s", s);
    int len = strlen(s);

    int cnt = 0;
    // printf("%s",s);
    for (int i = 0; i < len; i++)
    {
        if (s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u')
        {
            cnt++;
        }
    }
    printf("%d", cnt);

    return 0;
}
