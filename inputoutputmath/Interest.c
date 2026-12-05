#include <math.h>
#include <stdio.h>

void simple()
{
    float interest, rate, amt, time;
    printf("Enter principal amount : ");
    scanf("%f", &amt);
    printf("Enter rate in percentage : ");
    scanf("%f", &rate);
    printf("Enter time period in years : ");
    scanf("%f", &time);
    interest = (amt * time * rate) / 100;
    printf("The simple interest is : %.2f\n", interest);
}

void compound()
{
    float interest, amt, time, rate, n;
    printf("Enter principal amount : ");
    scanf("%f", &amt);
    printf("Enter rate in percentage : ");
    scanf("%f", &rate);
    printf("Enter time period in years : ");
    scanf("%f", &time);
    printf("Enter how many times interest is compounded per year : ");
    scanf("%f", &n);
    interest = amt * pow((1 + (rate / (100 * n))), n * time) - amt;
    printf("The compound interest is : %.2f\n", interest);
}

int main()
{
    int x = 1;
    int choice;
    while (x == 1)
    {
        printf("Enter what you want : (1 for simple 2 for compound and 0 for quit) ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            simple();
            break;
        case 2:
            compound();
            break;
        case 0:
            x = 0;
            break;
        default:
            printf("Enter a valid value");
            break;
        }
    }
    return 0;
}