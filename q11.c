#include<stdio.h>
#include<cs50.h>
int main ()
{
    char j;
    for (int i=1; i<=4; i++)
    {
        for (j = 'A'; j < 'A' + i; j++)
        {
            printf ("%c", j);
        }
        printf ("\n");
    }
return 0;
}



