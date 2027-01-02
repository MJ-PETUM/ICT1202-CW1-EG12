/* ICT1202 Coursework One
   Group: E-G12
   Case 17, Version E
   Water Billing System
*/

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <errno.h>
#include <string.h>

/* Water billing constants */
#define MIN_WATER       0
#define MAX_WATER       500
#define BAND1_LIMIT     10
#define BAND2_LIMIT     30
#define BAND1_RATE      2500
#define BAND2_RATE      3000
#define BAND3_RATE      3500
#define SEWER_PERCENT   20
#define SEWER_NO        0
#define SEWER_YES       1

/* Read and validate a whole number */
int readWholeNumber(int *value, int minimum, int maximum)
{
    char input[128];
    char *end;
    long number;

    if (fgets(input, sizeof(input), stdin) == NULL)
        return 0;

    /* Reject an incomplete input line */
    if (strchr(input, '\n') == NULL && !feof(stdin))
    {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        return 0;
    }

    errno = 0;
    number = strtol(input, &end, 10);

    if (end == input || errno == ERANGE)
        return 0;

    /* Allow whitespace after the number */
    while (isspace((unsigned char)*end))
        end++;

    if (*end != '\0')
        return 0;

    if (number < minimum || number > maximum)
        return 0;

    *value = (int)number;
    return 1;
}

int main(void)
{
    int waterUsed, sewer;
    int rate, band;
    long waterCharge, surcharge, total;
    double averageCost;

    printf("WATER BILLING SYSTEM\n");
    printf("Sunrise Rentals\n");
    printf("Group E-G12\n\n");

    /* Input and validate water consumption */
    printf("Water used (0 to 500 m3): ");

    if (!readWholeNumber(&waterUsed, MIN_WATER, MAX_WATER))
    {
        printf("Rejected: Water used must be a whole "
               "number from 0 to 500.\n");
        return 1;
    }

    /* Input and validate sewer connection */
    printf("Connected to sewer (1 = yes, 0 = no): ");

    if (!readWholeNumber(&sewer, SEWER_NO, SEWER_YES))
    {
        printf("Rejected: Sewer answer must be 1 or 0.\n");
        return 1;
    }

    /* Select billing band */
    if (waterUsed <= BAND1_LIMIT)
    {
        rate = BAND1_RATE;
        band = 1;
    }
    else if (waterUsed <= BAND2_LIMIT)
    {
        rate = BAND2_RATE;
        band = 2;
    }
    else
    {
        rate = BAND3_RATE;
        band = 3;
    }

    /* Calculate water charge */
    waterCharge = (long)waterUsed * rate;

    /* Calculate sewer surcharge */
    if (sewer == SEWER_YES)
        surcharge = waterCharge * SEWER_PERCENT / 100;
    else
        surcharge = 0;

    /* Calculate total bill */
    total = waterCharge + surcharge;

    /* Display itemised water bill */
    printf("\n========== WATER BILL ==========\n");
    printf("Water used          : %d m3\n", waterUsed);
    printf("Band applied        : %d\n", band);
    printf("Rate per cubic metre: %d UGX\n", rate);
    printf("Water charge        : %ld UGX\n", waterCharge);
    printf("Sewer surcharge     : %ld UGX\n", surcharge);
    printf("--------------------------------\n");
    printf("TOTAL BILL          : %ld UGX\n", total);

    /* Extension 1: Average cost per cubic metre */
    if (waterUsed > 0)
    {
        averageCost = (double)total / waterUsed;
        printf("Average cost per m3 : %.2f UGX\n",
               averageCost);
    }
    else
    {
        /* Extension 2: No-water message */
        printf("Note: No water used this period.\n");
    }

    /* Extension 3: High-water warning */
    if (band == 3)
    {
        printf("Warning: High water use. "
               "Please check for leaks.\n");
    }

    return 0;
}
        


    
    
