#include <stdio.h>
void temp(int choice, float temperature)
{
    if (choice == 1)
    {
        printf("The temperature is %.2f in fahrenheit and %.2f in kelvin \n", (9.0 / 5.0) * temperature + 32, temperature + 273.15);
    }
    else if (choice == 2)
    {
        printf("The temperature is %.2f in celsius and %.2f in kelvin \n", (temperature - 32) * (5.0 / 9.0), (temperature - 32) * (5.0 / 9.0) + 273.15);
    }
    else
    {
        printf("The temperature is %.2f in celsius and %.2f in fahrenheit \n", temperature - 273.15, (9.0 / 5.0) * (temperature - 273.15) + 32);
    }
}

int main()
{
    int choice;
    float temperature;
    while (1)
    {
        printf("Which unit are you converting from? (1 for Celsius, 2 for Fahrenheit, 3 for Kelvin, 0 to quit) ");
        scanf("%d", &choice);
        if (choice == 0)
        {
            break;
        }
        else if (choice <= 3 && choice >= 1)
        {
            printf("Enter the temperature : ");
            scanf("%f", &temperature);
            temp(choice, temperature);
        }
        else
        {
            printf("Enter a valid choice >:( \n");
        }
    }
    return 0;
}