//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/

#include <stdio.h>
#include <string.h>
enum role
{
    ADMIN, USER, GUEST
};
int main()
{
    char input[20];
    scanf("%s", input);
    if(strcmp(input, "ADMIN") == 0)
    printf("Welcome Admin!");
    else if(strcmp(input, "USER") == 0)
    printf("Welcome User!");
    else if(strcmp(input, "GUEST") == 0)
    printf("Welcome Guest!");
    return 0;
}