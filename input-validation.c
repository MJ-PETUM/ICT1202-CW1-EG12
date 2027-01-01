#include <stdio.h>

int main()
{
    float waterInput, sewerInput, averageCost;
    int waterUsed, sewer, rate, band;
    int waterCharge, surcharge, total;

    printf("Water Billing System\n");
    printf("Sunrise_Rentals");
    printf("Group E-G12\n");

    printf("Enter water used: ");
    if (scanf("%f", &waterInput) != 1 || waterInput != (int)waterInput)
    {
        printf("Invalid water input\n");
        return 0;
    }
    if (waterInput < 0 || waterInput > 500)
    {
        printf("Water used must be between 0 and 500\n");
        return 0;
    }
    waterUsed = (int)waterInput;

    printf("Sewer connection (1 = yes, 0 = no): ");
    if (scanf("%f", &sewerInput) != 1 || sewerInput != (int)sewerInput)
    {
        printf("Invalid sewer input\n");
        return 0;
    }
    if (sewerInput != 0 && sewerInput != 1)
    {
        printf("Sewer answer must be 1 or 0\n");
        return 0;
    }
    sewer = (int)sewerInput;

    if (waterUsed <= 10)
    {
        rate = 2500;
        band = 1;
    }
    else if (waterUsed <= 30)
    {
        rate = 3000;
        band = 2;
    }
    else
    {
        rate = 3500;
        band = 3;
    }

    waterCharge = waterUsed * rate;

    if (sewer == 1)
    {
        surcharge = waterCharge * 20 / 100;
    }
    else
    {
        surcharge = 0;
    }

    total = waterCharge + surcharge;

    printf("Water used: %d m3\n", waterUsed);
    printf("Band: %d\n", band);
    printf("Rate per m3: %d UGX\n", rate);
    printf("Water charge: %d UGX\n", waterCharge);
    printf("Sewer surcharge: %d UGX\n", surcharge);
    printf("Total bill: %d UGX\n", total);

    if (waterUsed > 0)
    {
        averageCost = (float)total / waterUsed;
        printf("Average cost per m3: %.2f UGX\n", averageCost);
    }
    else
    {
        printf("No water used\n");
    }

    if (band == 3)
    {
        printf("High water use\n");
    }

    return 0;
}



        


    
    
