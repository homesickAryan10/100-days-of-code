//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/

#include <stdio.h>
int main()
{
    char str[100];
    int i, j, start, end;
    char temp;
    fgets(str, 100, stdin);
    for(i = 0; ; i++)
    {
        start = i;
        while(str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        i++;
        end = i - 1;
        for(j = start; j < end; j++, end--)
        {
            temp = str[j];
            str[j] = str[end];
            str[end] = temp;
        }
        if(str[i] == '\n' || str[i] == '\0')
        break;
    }
    printf("%s", str);
    return 0;
}