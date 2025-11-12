#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        char s[1000001];
        scanf("%s", s);

        
        int len = strlen(s);
        int cntA = 0;
        int cnta = 0;
        int cnt0 = 0;

        for (int i = 0; i < len; i++)
        {
            if (s[i] >= 'A' && s[i] <= 'Z')
            {
                cntA++;
            }
            else if (s[i] >= 'a' && s[i] <= 'z')
            {
                cnta++;
            }
            else if (s[i] >= '0' && s[i] <= '9')
            {
                cnt0++;
            }
        }
        printf("%d %d %d\n", cntA, cnta, cnt0);
    }

    return 0;
}
