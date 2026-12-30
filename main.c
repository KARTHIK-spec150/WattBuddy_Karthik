#include<stdio.h>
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
int count=0;

double calculateUnits(struct Appliance a);

int main()
{
    int choice;
    do
    {
        printf("\nWelcome to WattBuddy!!!\n");
        printf("1. Add Appliance\n");
        printf("2. Calculate Units\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                if(count<MAX)
                {
                    printf("Enter appliance name: ");
                    scanf(" %49[^\n]", appliances[count].name);
                    printf("Enter watts: ");
                    scanf("%lf", &appliances[count].watts);
                    printf("Enter hours used per day: ");
                    scanf("%lf", &appliances[count].hours);
                    printf("Enter quantity: ");
                    scanf("%d", &appliances[count].quantity);
                    printf("Enter days used: ");
                    scanf("%d", &appliances[count].days);
                    count++;
                }
                else
                {
                    printf("Appliance limit reached.\n");
                }
                break;
            case 2:
                  {
                    double totalUnits = 0;

                    if(count == 0)
                    {
                      printf("No appliances have been added yet.\n");
                    }
                    else
                    {
                      for(int i = 0; i < count; i++)
                      {
                        double units = calculateUnits(appliances[i]);
                        printf("Appliance: %s\n", appliances[i].name);
                        printf("Units Consumed: %.2lf kWh\n", units);
                        totalUnits += units;
                      }
                      printf("\nTotal electricity consumption: %.2lf kWh\n", totalUnits);
                    }
                    break;
                  }
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while(choice != 3);

    return 0;
}

double calculateUnits(struct Appliance a)
{
    double consumption;
    consumption= (a.watts * a.hours * a.quantity * a.days)/1000.0;
    return consumption;
}