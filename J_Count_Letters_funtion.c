
#include <stdio.h>
#include <string.h>


//function
void fre_of_str(char str[],)
{
    int len = strlen(str);
    
    for (int k = 0; k < len; k++)
    {
        int idx = str[k] - 'a';
        fre[idx]++;
    }

}


int main()
{
    char str[100000];
    scanf("%s", &str);

    int fre[26] = {0};
    fre_of_str(str,fre_arr)

    

    return 0;               
}
