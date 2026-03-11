#include <stdio.h>
#include <cs50.h>
int main()
{
    int hours;
    int total=0, count=0;
    for (int i=1; i<=7; i++)
    {
    hours = get_int("Enter the number of hours you studied in day %d: ", i);
    total = total+hours;
    if (hours < 2)
        {
        count ++;
        }
    }
    float avg= total/7.0;
    printf("Total hours = %d\n", total);
    printf("Average hours = %.2f\n", avg);
    printf ("Number of days with less than 2 hours is %d", count);
    return 0;
}

