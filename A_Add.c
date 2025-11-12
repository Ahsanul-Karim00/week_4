#include <stdio.h>
// funtion name : return + parametter
sum(int x, int y)
{
    int ans = x + y;
    return ans;
}
int main()
{
    int x, y;
    scanf("%d %d", &x, &y);
    int val = sum(x, y);
    printf("%d", val);

    return 0;
}
