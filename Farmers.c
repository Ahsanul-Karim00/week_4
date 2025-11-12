#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        int m1, m2, day;
        scanf("%d %d %d", &m1, &m2, &day);
        int old = m1 * day / (m1 + m2);
        float new = day - old;
        printf("%.f\n", new);
    }

    return 0;
}
