// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
    
//     int flag =1;
//     for (int i = 0,j=0; i < j; i++,j--)
//     {
//         if(i != j)
//         {
//             flag =0;
//             break;
//         }
//     }
//     if (flag==1)
//     {
//         printf("YES");
//     }
//     else
//     {
//         printf("NO");
//     }
    
    
//     return 0;
// }

#include<stdio.h>
#include<string.h>
int main()
{
    int N =1005;
    char str[N];
    scanf("%s",&str);
    int lengh = strlen(str);

    int flag =1;
    int left =0,right = lengh-1;
    while (left<right)
    {
        if(str[left] != str[right])
        {
            flag=0;
            break;
        }
        left++;
        right--;
    }
    if(flag==1)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    


    return 0;
}











