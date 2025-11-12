// Funtion retrun + no peramier!!
// #include <stdio.h>
// char my_len()
// {
//     char s[10001];
//     scanf("%s", &s);
//     int cont = 0;
//     for (int i = 0; s[i] != '\0'; i++)
//     {
//         cont++;
//     }
//     return cont;
// }
// int main()
// {
    
//     int val =my_len();
//     printf("%d", val);

//     return 0;
// }


// Funtion return + Parameter

#include <stdio.h>
char my_len(char s[10001])
{
    int cont = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        cont++;
    }
    return cont;
}
int main()
{
    char s[10001];
    scanf("%s", &s);
    int val =my_len(s);
    printf("%d", val);

    return 0;
}