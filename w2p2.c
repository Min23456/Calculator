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
    int toonies;
    // -------------
    int tooniess;
    int TR; // toonies remainder
    int TRR;
    int loonies;
    int looniess;
    int LR;
    int LRR;
    int LV;
    int LVV;
    int Quarters;
    int Quarterss;
    int QR;
    int QRR;
    int QV;
    int QVV;
    int Dimes;
    int Dimess;
    int DQ;
    int DQQ;
    int Nickels;
    int Nickelss;
    int NR;
    double NRRR;
    int NRR;
    int NRRRR;
    int NV;
    int NVV;
    int Pennies;
    int Penniess;
    int PR;
    int PRR;
    int PV;
    double PVVV;
    double PVVVV;
    int PVV;
    double TTAX;
    // Tax 1 = Patty, Tax 2 = Sally, & Tax 3 = Tommy
    // subtS = Sally, 
    // subtT = Tommy,
    // subttS = Sally, 


    int numbershirtssal = 4;
    int numbershirtstom = 3;
    int numbershirts = 6;

    // --------------------------------------------------------------
    // SHIRT PRICES (USER INPUT)
    printf("Set Shirt Prices\n");
    printf("================\n");
    printf("Enter the price for a SMALL shirt: $");
    scanf("%lf", &small);
    printf("Enter the price for a MEDIUM shirt: $");
    scanf("%lf", &med);
    printf("Enter the price for a LARGE shirt: $");
    scanf("%lf", &large);

    // --------------------------------------------------------------
    // SHIRT STORE PRICE LIST
    printf("\nShirt Store Price List\n");
    printf("======================\n"); 
    printf("SMALL  : $%.2lf\n", small);
    printf("MEDIUM : $%.2lf\n", med);
    printf("LARGE  : $%.2lf\n", large);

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
    subttte = subtte * 100.0;

    // -------------------------------
    // TOTAL OF EVERYTHING (+TAX):
    subttee = subtt + subttS + subttT;
    subtteee = subttee * 100.0;

    // -------------------------------
    // TAX OF EVERYTHING:
    TTAX = TAX1 + TAX2 + TAX3;

    // -------------------------------
    // COINS (Not including tax): 
    toonies = subttte / 200;
    TR = subttte % 200;

    // -------------------------------
    // LOONIES:
    LV = 100;
    loonies = TR / LV;
    LR = TR % LV;

    // -------------------------------
    // QUARTERS:
    QV = 25;
    Quarters = LR / QV;
    QR = LR % QV;

    // -------------------------------
    // DIMES:
    Dimes = QR / 10;
    DQ = QR % 10;

    // -------------------------------
    // NICKELS:
    NV = 5;
    Nickels = DQ / NV;
    NR = DQ % NV;

    // -------------------------------
    // PENNIES:
    PV = 1;
    Pennies = NR / PV;
    PR = NR % PV;

    // -------------------------------
    // COINS (Including tax):
    tooniess = subtteee / 200;
    TRR = subtteee % 200;

    // -------------------------------
    // LOONIES:
    LVV = 100;
    looniess = TRR / LVV;
    LRR = TRR % LVV;

    // -------------------------------
    // QUARTERS:
    QVV = 25;
    Quarterss = LRR / QVV;
    QRR = LRR % QVV;

    // -------------------------------
    // DIMES:
    Dimess = QRR / 10;
    DQQ = QRR % 10;

    // -------------------------------
    // NICKELS:
    NVV = 5;
    Nickelss = DQQ / NVV;
    NRR = DQQ % NVV;

    // -------------------------------
    // PENNIES:
    PVV = 1;
    Penniess = NRR / PVV;
    PRR = NRR % PVV;

    // --------------------------------------------------------------
    // WHAT SHIRTS THEY ARE BUYING (PATTY, TOMMY, & SALLY):
    printf("\nPatty's shirt size is '%c'\n", patSize);
    printf("Number of shirts Patty is buying: %d\n", numbershirts);

    printf("\nTommy's shirt size is '%c'\n", tomSize);
    printf("Number of shirts Tommy is buying: %d\n", numbershirtstom);

    printf("\nSally's shirt size is '%c'\n", salSize);
    printf("Number of shirts Sally is buying: %d\n", numbershirtssal);

    // --------------------------------------------------------------
    // CHART FOR PATTY, SALLY, & TOMMY:
    printf("\nCustomer Size Price Qty Sub-Total       Tax     Total\n");
    printf("-------- ---- ----- --- --------- --------- ---------\n");
    printf("Patty    %c    %.2lf %d   %.4lf  %.4lf  %.4lf\n", patSize, small, numbershirts, subt, TAX1, subtt);
    printf("Sally    %c    %.2lf %d   %.4lf  %.4lf  %.4lf\n", salSize, med, numbershirtssal, subtS, TAX2, subttS);
    printf("Tommy    %c    %.2lf %d   %.4lf  %.4lf  %.4lf\n", tomSize, large, numbershirtstom, subtT, TAX3, subttT);
    printf("-------- ---- ----- --- --------- --------- ---------\n");
    printf("                        %.4lf  %.4lf  %.4lf\n\n", subtte, TTAX, subttee);

    // ----------------------------------------------------------------------------
    // NOT INCLUDING/EXCLUDING TAX:
    printf("Daily retail sales represented by coins\n");
    printf("=======================================\n\n");

    printf("Sales EXCLUDING tax\n");
    printf("Coin     Qty   Balance\n");
    printf("-------- --- ---------\n");
    printf("              %.4lf\n", subtte);
    printf("Toonies  %d   %.4lf\n", toonies, TR / 100.0);
    printf("Loonies  %d   %.4lf\n", loonies, LR / 100.0);
    printf("Quarters %d   %.4lf\n", Quarters, QR / 100.0);
    printf("Dimes    %d   %.4lf\n", Dimes, DQ / 100.0);
    printf("Nickels  %d   %.4lf\n", Nickels, NR / 100.0);
    printf("Pennies  %d   %.4lf\n\n", Pennies, PR / 100.0);

    // ----------------------------------------------------------------------------
    // INCLUDING TAX:
    printf("Sales INCLUDING tax\n");
    printf("Coin     Qty   Balance\n");
    printf("-------- --- ---------\n");
    printf("              %.4lf\n", subttee);
    printf("Toonies  %d   %.4lf\n", tooniess, TRR / 100.0);
    printf("Loonies  %d   %.4lf\n", looniess, LRR / 100.0);
    printf("Quarters %d   %.4lf\n", Quarterss, QRR / 100.0);
    printf("Dimes    %d   %.4lf\n", Dimess, DQQ / 100.0);
    printf("Nickels  %d   %.4lf\n", Nickelss, NRR / 100.0);
    printf("Pennies  %d   %.4lf\n", Penniess, PRR / 100.0);

    return 0;
}
