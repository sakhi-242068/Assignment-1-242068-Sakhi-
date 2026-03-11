#include <stdio.h>
#include<cs50.h>
int main()
{
    int total = get_int ("Enter the total number of classes: ");
    int attended = get_int ("Enter the number of classes attended: ");
    float attendence = ((attended*100)/total);
    if (attendence>=75)
    {
        printf ("Allowed to sit in exam");
    }
   else
    {
        printf ("Not allowed\n");
        int needed = (0.75 * total) - attended;
        printf("Needed %d more classes to reach 75%% attendance\n", needed);
    }
    return 0;
}

