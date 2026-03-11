#include <stdio.h>
#include <cs50.h>
int main()
{
    int E=0, B=0;
    for (int i=1; i<=40; i++)
    {
        int seat=get_int ("Enter the status (1=seat Booked, 0=Seat Empty) ");
        if (seat==1)
        {
            B++;
        }
        else if (seat==0)
        {
            E++;
        }
         else
        {
            printf("Invalid input. Please enter 1 or 0.\n");
            i--;
            continue;
        }
        if (B==40)
            {
            break;
            }
    }
    printf ("Total Booked is %d", B);
    printf ("Total Empty is %d", E);
    return 0;
}
