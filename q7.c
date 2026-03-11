#include <stdio.h>
#include <cs50.h>
int main()
{
    for (int i=1; i<=3; i++)
    {
        int pw=get_int ("Enter the password: ");
        if (pw==5555)
        {
            printf ("Excess Granted");
            return 0;
        }
    }
    printf ("Account Locked");
    return 1;
}


