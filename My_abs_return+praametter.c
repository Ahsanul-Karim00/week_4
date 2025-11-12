#include <stdio.h>
int my_abs(int n)
{
    int ans = abs(n);
    return ans;
}
int main()
{
    int n;
    scanf("%d", &n);
    int tot = my_abs(n);
    printf("%d", tot);
    return 0;
}
