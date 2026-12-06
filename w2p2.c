#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void)
{
    const double TAX = 0.13;
    const char patSize = 'S';
    const char tomSize = 'L';
    const char salSize = 'M';
    double small;
    double med;
    double large;
    double subt; 
    double TAX1;
    double TAX2;
    double TAX3;
    double subtt;
    double subtS;
    double subtT;
    double subttS;
    double subttT;
    double subtte;
    int subttte;
    double subttee;
    int subtteee;
    subttee = subtteee;
    double toonies;
    // -------------
    double tooniess;
    int TR; // toonies remainer
    int TRR;
    double loonies;
    double looniess;
    int LR;
    int LRR;
    int LV;
    int LVV;
    double Quarters;
    double Quarterss;
    int QR;
    int QRR;
    int QV;
    int QVV;
    double Dimes;
    double Dimess;
    double DQ;
    double DQQ;
    double Nickels;
    double Nickelss;
    double NR;
    double NRRR;
    int NRR;
    int NRRRR;
    int NV;
    int NVV;
    double Pennies;
    double Penniess;
    double PR;
    double PRR;
    int PV;
    double PVVV;
    double PVVVV;
    int PVV;
    double TTAX;
// Tax 1 = Patty, Tax 2 = Sally, & Tax 3 = Tommy
// subtS = Sally, subtT = Tommy
// subttS = Sally, subttT = Tommy
    

    int numbershirtssal = 4;
    int numbershirtstom = 3;
    int numbershirts = 6;
// --------------------------------------------------------------
//  SHIRT PRICES (USER INPUT)
    printf("\nSet Shirt Prices:\n");
    printf("===============\n");
    printf("Enter the price for a SMALL shirt: $");
    scanf("%lf", &small);
    printf("Enter the price for a MEDIUM shirt: $");
    scanf("%lf", &med);
    printf("Enter price for a LARGE shirt: $");
    scanf("%lf", &large);
// --------------------------------------------------------------
//  SHIRT PRICES (USER INPUT)
    printf("\nShirt Store Price List\n");
    printf("===============\n"); 
    printf("SMALL : $%.4lf\n", small);
    printf("MEDIUM :$%.4lf\n", med);
    printf("LARGE : $%.4lf\n", large);
// -------------------------------
// PATTY:
    subt = small * numbershirts;
    TAX1 = subt * TAX;
    subtt = TAX1 + subt;
// -------------------------------
// SALLY:
    subtS = med * numbershirtssal;
    TAX2 = subtS * TAX;
    subttS = TAX2 + subtS;
// -------------------------------
// TOMMY:
    subtT = large * numbershirtstom;
    TAX3 = subtT * TAX;
    subttT = TAX3 + subtT;
// -------------------------------
// SUBTOTAL OF EVERYTHING (WITHOUT TAX):
    subtte = subt + subtS + subtT;
// -------------------------------
// TOTAL OF EVERYTHING (+TAX):
    subttee = subtt + subttS + subttT;
// -------------------------------
// TAX OF EVERYHING:
    TTAX = TAX1 + TAX2 + TAX3;
// -------------------------------


// COINS (Not including tax): 
    toonies = subttte % 2;
    TR = subtte - toonies;
// ------------------
    subttte = subtte;
// -------------------------------
// LOONIES:
    loonies = TR % LV;
    LR = TR - LV;
    LV = 1.0000;
//-------------------------------
// QUARTERS:
    Quarters = LR % QV;
    QV = 0.25 * 100 / 100;
    QR = LR - QV * 2;
//-------------------------------
// DIMES:
    Dimes = 0;
 // remaining balance/tax balance is 0.0100 (QR)
//-------------------------------
// NICKELS:
    Nickels = 0;
//-------------------------------
// PENNIES:
    Pennies = QR % PVV;
    PVVV = 0.0100;
    PR = QR - PVVV;
// -------------------------------

// -------------------------------
// COINS (Including tax):
    tooniess = subtteee % 2;
    TRR = subtteee - tooniess;
// -------------------------------
// LOONIES:
    looniess = TRR % LVV;
    LRR = TRR - LVV;
    LVV = 1.0000;
//-------------------------------
// QUARTERS:
    Quarterss = LRR % QVV;
    QVV = 0.25 * 100 / 100;
    QR = LRR - QVV * 2;
//-------------------------------
// DIMES:
    Dimess = 0;
 // remaining balance/tax balance is 0.0100 (QR)
//-------------------------------
// NICKELS:
    Nickelss = 1;
    NRR = QRR - NVV;
    NRRR = NRR;
    NVV = 0.05 * 100 / 100;
//-------------------------------
// PENNIES:
    Penniess = NRR % PVV;
    PVVV = 0.0100;
    PRR = QRR - PVV * 2;
// ------------------------------- 


// WHAT SHIRTS THEY ARE BUYING (PATTY, TOMMY, & SALLY);
    printf("\nPatty's Shirt Size is: %c \n", patSize);
    printf("\nNumber of shirts Patty is buying: %d\n", numbershirts);

     printf("\nTommy's Shirt Size is: %c \n", tomSize);
    printf("\nNumber of shirts Tommy is buying: %d\n", numbershirtstom);

    printf("\nSally's Shirt Size is: %c \n", salSize);
    printf("\nNumber of shirts Sally is buying: %d\n", numbershirtssal);
// --------------------------------------------------------------
// CHART FOR PATTY, TOMMY, & SALLY:
    printf("\n Customer Size Price Qty Sub-Total     Tax  Total\n");
    printf("\n-------- ---- ----- --- --------- --------- ---------\n");
    printf("\nPatty      %c       %.4lf      %d     %f    %f\n", patSize, small, numbershirts, subt, subtt);
    printf("\nSally      %c       %.4lf      %d     %f    %f\n", salSize, med, numbershirtssal, subtS, subttS);
    printf("\nTommy      %c       %.4lf      %d     %f    %f\n", tomSize, large, numbershirtstom, subtT, subtT);
    printf("\n-------- ---- ----- --- ---------- ---------- -----------\n");
    printf("\n                       %lf %lf %lf", subtte, TTAX, subttee);
// ----------------------------------------------------------------------------
// NOT INCLUDING/EXCLUDING TAX:
    printf("\nDaily retail sales represented by coins\n");
    printf("\n==============================\n");

    printf("\nSales EXCLUDING tax (Sub-tax)\n");
    printf("\nCoin     Qty     Balance\n");
    printf("\n-------     ---     ---------\n");
    printf("\n    %f     ", subtte);
    printf("\nToonies %f %.4d\n", toonies, TR);
    printf("\nLoonies %f %.4d\n", loonies, LR);
    printf("\nQuarters %f %.4d\n", Quarters, QR);
    printf("\nNickels %f %.4f\n", Nickels, NR);
    printf("\nPennies %f %.4f\n", Pennies, PR);
// ----------------------------------------------------------------------------
    printf("\nAverage cost per shirt: %.4lf\n", (subtte / 100.0) / (numbershirts + numbershirtssal + numbershirtstom) * 100);
// ----------------------------------------------------------------------------
// INCLUDING TAX:
    printf("\nSales INCLUDING tax\n");
    printf("\nCoin     Qty     Balance\n");
    printf("\n-------     ---     ---------\n");
    printf("\n%.4lf",        subttee);
    printf("\nToonies %f %.4d\n", tooniess, TRR);
    printf("\nLoonies %f %.4d\n", looniess, LRR);
    printf("\nQuarters %f %.4d\n", Quarterss, QRR);
    printf("\nNickels %f %.4d\n", Nickelss, NRR);
    printf("\nPennies %f %.4f\n", Penniess, PRR);
// ----------------------------------
    printf("\nAverage cost per shirt: %.4lf", (subttee / 100.0) / (numbershirts + numbershirtssal + numbershirtstom) * 100);
// ----------------------------------------------------------------------------
    printf("\nSub-total: $%.4lf", subt);
    printf("\nTaxes: $%.4lf", TAX1);
    printf("\nTotal (Sub-total + taxes): $%.4lf", subtt); 
    scanf("%d", &numbershirts);
// ----------------------------------------------------------------------------



    return 0;


}