#include <stdio.h>
#include <cs50.h>
int main()
{
    int digit, sum=0;
    int count=0;
    int len=get_int("Enter the length number: ");
    for (int i=1; i<=len; i++)
    {
        digit = get_int("Enter the digit %d: ", i);
        sum= sum + digit;
        if (digit%2!=0)
        {
            count ++;
        }
    }
    printf ("Number of odd digits is %d \n", count);
    printf ("Sum of the digits is %d", sum);
    return 0;
}
