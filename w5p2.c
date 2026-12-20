#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>


#define MIN_YEAR 2012
#define MAX_YEAR 2022
#define LOG_DAYS 3

int main(void) {

    int JAN = 1;
    int FEB = 2;
    int MAR = 3;
    int APR = 4;
    int MAY = 5;
    int JUN = 6;
    int JUL = 7;
    int AUG = 8;
    int SEP = 9;
    int OCT = 10;
    int NOV = 11;
    int DEC = 12;
// ---------------
    int year;
    int month;
// ------------
    double morning;
    double evening;
    double morningTotal = 0.0;
    double eveningTotal = 0.0;
    double overallTotal = 0.0;
// ---------------------------------------------------------
    printf("\nGeneral Well-being Log\n");
    printf("================\n");
// ---------------------------------------------------------
    do 
    { 
    printf("Set the year and month for the well-being log (YYYY MM)\n");
    scanf("%d %d", &year, &month);
// ---------------------------------------------------------

        if (year < MIN_YEAR || year > MAX_YEAR) {
            printf("ERROR: The year must be between 2013 & 2100 inclusive.\n");
        }
        if (month < JAN || month > DEC) {
            printf("ERROR: Start Jan - Dec.\n");
        }

    } while (year < MIN_YEAR || year > MAX_YEAR || month < JAN || month > DEC);

// ---------------------------------------------------------
// when the loop is done, everything is checked so no error
    printf("\n*** Log date set! ***\n");
    printf("Log starting date: %d-", year);

    if (month == JAN) {
        printf("JAN-01\n");
    } else if (month == FEB) {
        printf("FEB-01\n");
    } else if (month == MAR) {
        printf("MAR-01\n");
    } else if (month == APR) {
        printf("APR-01\n");
    } else if (month == MAY) {
        printf("MAY-01\n");
    } else if (month == JUN) {
        printf("JUN-01\n");
    } else if (month == JUL) {
        printf("JUL-01\n");
    } else if (month == AUG) {
        printf("AUG-01\n");
    } else if (month == SEP) {
        printf("SEP-01\n");
    } else if (month == OCT) {
        printf("OCT-01\n");
    } else if (month == NOV) {
        printf("NOV-01\n");
    } else if (month == DEC) {
        printf("DEC-01\n");
    }
    



    
// ----------------------------------------------
// Morning Rating:
do 
{
    printf(" Morning rating (0.0-5.0)\n");
    scanf("%lf", &morning);

    if (morning <= 0.0 || morning >= 5.0) {
        printf("ERROR: Rating must be between 0.0 and 5.0 inclusive!\n");
    } 


} while (morning <= 0.0 || morning >= 5.0);

// ----------------------------------------------

// Evening Rating:
do
{
    printf(" Evening rating (0.0-5.0)\n");
    scanf("%lf", &evening);

    if (evening <= 0.0 || evening >= 5.0) {
        printf("ERROR: Rating must be between 0.0 and 5.0 inclusive!");
    }
} while (evening <= 0.0 || evening >= 5.0);

morningTotal = morningTotal + morning;

eveningTotal = eveningTotal + evening;

// ----------------------------------------------
// Summary:
overallTotal = morningTotal + eveningTotal;

printf("Summary\n");
printf("========\n");
printf("Morning total rating: %.3lf\n", morningTotal);
printf("Evening total rating: %.3lf\n", eveningTotal);
printf("----------------------------------\n");
printf("Overall total rating: %.3lf\n", overallTotal);
// ----------------------------------------------
// Average ratings:
printf("Average morning rating: %.1lf\n", morningTotal / LOG_DAYS);
printf("Average evening rating: %.1lf\n", eveningTotal / LOG_DAYS);
printf("Average overall rating %.1lf\n", overallTotal / LOG_DAYS);


    return 0;
}

