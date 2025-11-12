// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     int tc;
//     scanf("%d", &tc);
//     while (tc--)
//     {
//         char s[55], t[55];
//         scanf("%s %s", s, t);

//         int lens = strlen(s);
//         int lent = strlen(t);

//         int mincal;
//         if (lens < lent)
//         {
//             mincal = lens;
//         }
//         else
//         {
//             mincal = lent;
//         }

//         for (int i = 0; i < mincal; i++)
//         {
//             printf("%c%c", s[i], t[i]);
//         }

//         // s string big
//         int rem_s = lens - mincal;
//         if (rem_s > 0)
//         {
//             for (int j = mincal; j < lens; j++) // comon part
//             {
//                 printf("%c", s[j]);
//             }
//         }
//         int rem_t = lent - mincal;
//         if (rem_t > 0)
//         {
//             for (int j = mincal; j < lent; j++)
//             {
//                 printf("%c", t[j]);
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

/// Try while loop 
#include <stdio.h>
#include <string.h>
int main()
{
    int tc;
    scanf("%d", &tc);
    while (tc--)
    {
        char s[55], t[55];
        scanf("%s %s", s, t);

        int lens = strlen(s);
        int lent = strlen(t);

        int i = 0;
        int j = 0;
        while (i < lens && j < lent)
        {
            printf("%c%c", s[i], t[j]);
            i++;
            j++;
        }

        // s string big
        while (i < lens)
        {
            printf("%c", s[i]);
            i++;
        }
        // t string big
        while (j < lent)
        {
            printf("%c", t[j]);
            j++;
        }

        printf("\n");
    }
    return 0;
}
