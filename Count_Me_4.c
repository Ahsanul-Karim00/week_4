#include <stdio.h>
#include <string.h>
int main()
{
    char n[100001];
    scanf("%s", &n);

    int fre[26] = {0};
    int len = strlen(n);

    for (int i = 0; i < len; i++)
    {
        int idx = n[i] - 'a';
        fre[idx]++;
    }
    for (int i = 0; i < 26; i++)
    {
        // printf("%c - %d",n[i]);
        if (fre[i] != 0)
        {
            printf("%c - %d\n", i + 'a', fre[i]);
        }
    }
    return 0;
}
