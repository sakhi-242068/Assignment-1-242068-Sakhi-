#include <stdio.h>
#include<cs50.h>
int main()
{
    float units = get_float ("Enter the units: ");
    if (units <= 100)
    {
        printf ("Bill is %f", 5*units);
    }
    else if (units <= 200)
    {
        printf ("Bill is %f", 6*units);
    }
    else if (units > 200)
    {
        if (units > 1000)
    {
        float s = 8*units + 0.1*units;
        printf ("Bill is %f",s);
    }
    else
    {
        printf ("Bill is %f", 8*units);
    }
    }
    return 0;
}
