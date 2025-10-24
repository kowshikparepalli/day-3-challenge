#include <stdio.h>
int main()
{
    int units;
    float total_bill,meter_charge = 50.0;
    //input
    printf("enter total units comsumed = ");
    scanf("%d",&units);
    //if-else
    if(units <= 100)
    {
        total_bill = units * 3.00;
    }
    else
    if(units <= 200)
    {
        total_bill = (100 * 3.00) + ((units - 100) * 4.50);
    }
    else
    {
        total_bill = (100 * 3.00) + (100 * 4.50) + ((units - 200) * 6.00);
    }
    total_bill=total_bill + meter_charge;
    printf("\nelectricity bill concumed \n");
    printf("units_consumed %d \n",units);
    printf("total_bill (including 50rs meter_charge) = %f",total_bill);
    return 0;
}