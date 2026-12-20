#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>


#define MIN_YEAR 2012
#define MAX_YEAR 2022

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

    return 0;
}

