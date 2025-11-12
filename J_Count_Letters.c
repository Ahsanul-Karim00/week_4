
#include <stdio.h>
#include <string.h>
int main()
{
    char str[100000];
    scanf("%s", &str);

    int fre[26] = {0};
    int len = strlen(str);
    
    for (int k = 0; k < len; k++)
    {
        int idx = str[k] - 'a';
        fre[idx]++;
    }
    for (int i = 0; i < 26; i++)
    {
        if (fre[i] != 0)
        {
            printf("%c : %d\n", i + 'a', fre[i]);
        }
    }

    return 0;               
}
