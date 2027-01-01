#include <stdio.h>

#define MIN-UNITS 0
#define MAX-UNITS 500

#define BAND1-MAX 10
#define BAND2-MAX 30

#define RATE1 2500
#define RATE2 3000
#define RATE3 3500

#define SEWER-YES 1
#define SEWER-NO 0
#define SEWER-PERCENT 20

int main(void

{
    int units;
    int sewer;
    int watercharge;
    int surcharge;
    int total;
    char enterKey;

    printf("WATER BILLING SYSYTEM \n")
    printf("Sunrise Rentals\n");
    printf("Group E-G12\n\n");

    printf("Enter water consumption (0-500 units ):");
    if (scanf("%d%c",&units, &enterKey) != 2 || 
    enterKey != '\n' ||
    units < MIN-UNITS ||
    units > MAX-UNITS)
}
    printf(Invalid consumption! Enter a whole number from 0 to 500.\n");
        return 1;
    }
    printf("Connected to sewer?(1=Yes, 0=No):");

    if (scanf("%d", &sewer) !=1||
    (sewer !=1 && sewer !=0))
{
    printf(invalid sewer selection!\n");
    return 1;
    }
    
    if (units <= BAND-MAX)
{
    watercharge = units -RATE1;
}
else if (units <= BAND2-MAX)
{
    watercharge = (BAND1-MAX - RATE1)+(Units-BAND1-MAX)-RATE2);
}
else 
{
    watercharge= (BAND1-MAX - RATE1)+(BAND2-MAX -BAND1-MAX -RATE2)+((Units-BAND2-MAX)-RATE3);

}
if (sewer ==1)
{
    surcharge =watercharge + sewer percent /100;
}
else 
{
    surcharge =0;
}

total = watercharge + surcharge;

printf("n----- WATER BILL ----- \n");
printf("Water consumption :%d units\n",units);
printf(Water charge :UGX %d\n", watercharge );
printf("Sewer surcharge :UGX %d\n",surcharge );
printf("Total bill :UGX %d\n,total);

return 0,




        


    
    
