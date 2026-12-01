//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/

#include <stdio.h>
#include <string.h>
enum traffic
{
    RED, YELLOW, GREEN
};
int main()
{
    char light[20];
    scanf("%s", light);
    if(strcmp(light, "RED") == 0)
    printf("Stop");
    else if(strcmp(light, "YELLOW") == 0)
    printf("Wait");
    else if(strcmp(light, "GREEN") == 0)
    printf("Go");
    return 0;
}