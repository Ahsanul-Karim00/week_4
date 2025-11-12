#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    float a[n];
    double sum=0;

    for(int i =1;i<=n;i++)
    {
        scanf("%f",&a[i]);
        // sum += a[i];
    }
    for(int i =1;i<=n;i++)
    {
        sum += a[i];
    }
    double ave= sum/2;
    printf("%lf",ave);


    
   
    
    return 0;
}
