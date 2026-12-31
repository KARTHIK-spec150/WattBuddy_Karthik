
#include <stdio.h>
#define MAX 50

struct Appliance
{
    char name[50];
    double watts;
    double hours;
    int quantity;
    int days;
};

struct Appliance appliances[MAX];
int count = 0;

double calculateUnits(struct Appliance a);

int main()
{
    int choice;

    do
    {
        printf("\n===== WATTBUDDY =====\n");
        printf("1. Add Appliance\n");
        printf("2. Calculate Consumption\n");
        printf("3. Estimate Electricity Bill\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(count < MAX)
                {
                    printf("Enter appliance name: ");
                    scanf(" %49[^\n]", appliances[count].name);

                    printf("Enter wattage: ");
                    scanf("%lf", &appliances[count].watts);

                    printf("Enter hours used per day: ");
                    scanf("%lf", &appliances[count].hours);

                    printf("Enter quantity: ");
                    scanf("%d", &appliances[count].quantity);

                    printf("Enter number of days: ");
                    scanf("%d", &appliances[count].days);

                    if(appliances[count].watts > 0 &&
                       appliances[count].hours >= 0 &&
                       appliances[count].hours <= 24 &&
                       appliances[count].quantity > 0 &&
                       appliances[count].days > 0)
                    {
                        count++;
                        printf("Appliance added successfully!\n");
                    }
                    else
                    {
                        printf("Invalid appliance details. Please try again.\n");
                    }
                }
                else
                {
                    printf("Appliance limit reached.\n");
                }
                break;

            case 2:
            {
                if(count == 0)
                {
                    printf("No appliances added yet.\n");
                }
                else
                {
                    double totalUnits = 0;

                    for(int i = 0; i < count; i++)
                    {
                        double units = calculateUnits(appliances[i]);

                        printf("\nAppliance: %s\n", appliances[i].name);
                        printf("Consumption: %.2lf kWh\n", units);

                        totalUnits += units;
                    }

                    printf("\nTotal Electricity Consumption: %.2lf kWh\n",
                           totalUnits);
                }
                break;
            }

            case 3:
            {
                if(count == 0)
                {
                    printf("Please add appliances first.\n");
                }
                else
                {
                    double totalUnits = 0;
                    double rate, bill;

                    for(int i = 0; i < count; i++)
                    {
                        totalUnits += calculateUnits(appliances[i]);
                    }

                    printf("Enter electricity rate per unit (Rs.): ");
                    scanf("%lf", &rate);

                    if(rate > 0)
                    {
                        bill = totalUnits * rate;

                        printf("\nTotal Consumption: %.2lf kWh\n",
                               totalUnits);
                        printf("Estimated Electricity Bill: Rs. %.2lf\n",
                               bill);
                    }
                    else
                    {
                        printf("Invalid electricity rate.\n");
                    }
                }
                break;
            }

            case 4:
                printf("Thank you for using WattBuddy!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while(choice != 4);

    return 0;
}

double calculateUnits(struct Appliance a)
{
    double consumption;

    consumption = (a.watts * a.hours * a.quantity * a.days) / 1000.0;

    return consumption;
}
