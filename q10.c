 #include<stdio.h>
 #include<cs50.h>
 int main ()
 {
    int total=0, price;
     while (true)
    {
        price = get_int("Enter product price (0 to stop): ");
        total = total + price;
        if (price == 0)
        {
            break;
        }
    }
    if(total > 2000)
    {
        float bill= total - total*0.15;
        printf ("Bill is %f", bill);
    }
    else
    {
        float bill = total - total * 0.05;
        printf ("Bill is %f", bill);
    }
    return 0;
 }
