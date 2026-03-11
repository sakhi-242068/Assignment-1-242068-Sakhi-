#include <stdio.h>
#include<cs50.h>
int main()
{
    int age = get_int ("Enter your age: ");
    int day = get_int ("Select the Day Type (1 = weekend, 0 = weekday): ");

    if (age<10)
    {
        printf ("Ticket price is 60");
    }
    if (age>=10 && age<=25)
    {
        if (day==0)
        {
             printf ("Ticket price is 100");
        }
        else if (day==1)
        {
             printf ("Ticket price is 120");
        }
    }
    else if (age>25)
    {
        if (day==0)
        {
             printf ("Ticket price is 140");
        }
        else if (day==1)
        {
             printf ("Ticket price is 160");
        }
    }
    return 0;
}
