#include <stdio.h>

int main() 
{
    int num_customers, i = 1;
    float units, bill_amount, total_bill;
    float total_all_bills = 0, highest_bill = 0, lowest_bill = 0;
    printf("Enter number of customers: ");
    scanf("%d", &num_customers);
    do 
    {
        printf("Enter units consumed by customer %d: ", i);
        scanf("%f", &units);
        if(units >= 0 && units <= 100) 
	{
            bill_amount = units * 0.50;
        }
       	else if(units >= 101 && units <= 300) 
	{
            bill_amount = units * 0.75;
        }
       	else if(units >= 301 && units <= 600) 
	{
            bill_amount = units * 1.20;
        }
       	else 
	{
            bill_amount = units * 1.50;
        }
        total_bill = bill_amount + 20.00;
        if(total_bill > 500.00) 
	{
            total_bill = total_bill + (total_bill * 0.10);
        }
        printf("Total bill for customer %d: $%.2f\n", i, total_bill);
        total_all_bills += total_bill;
        if(i == 1) 
	{
            highest_bill = total_bill;
            lowest_bill = total_bill;
        } 
	else 
	{
            if(total_bill > highest_bill) 
	    {
                highest_bill = total_bill;
            }
            if(total_bill < lowest_bill) 
	    {
                lowest_bill = total_bill;
            }
        }
        i++; 
    } while(i <= num_customers);
    printf("\n--- Billing Summary ---\n");
    printf("Average Bill: $%.2f\n", total_all_bills / num_customers);
    printf("Highest Bill: $%.2f\n", highest_bill);
    printf("Lowest Bill: $%.2f\n", lowest_bill);
    return 0;
}
