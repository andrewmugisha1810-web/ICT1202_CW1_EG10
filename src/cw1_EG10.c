#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define PROGRAM_NAME "Boda Boda Fare Calculator (Parcel Delivery , VERSION E)"
#define CLIENT_NAME  "Boda Boda Stage - Chairperson's Office"
#define GROUP_NO     "EG10"

#define MAX_WEIGHT_KG    30.0 
#define BAND1_LIMIT_KG    5.0   
#define BAND2_LIMIT_KG    15.0   
#define BAND3_LIMIT_KG   30.0   
                                
#define BAND1_FEE   3000
#define BAND2_FEE   5000
#define BAND3_FEE   8000

#define ZONE1_FEE   0 
#define ZONE2_FEE   2000 
#define ZONE3_FEE   4000

#define EXPRESS_FEE 2500

int main(void)
{
    double weight_kg;
    int    zone;
    char   express;

    int    weight_fee  = 0;
    int    zone_fee    = 0;
    int    express_fee = 0;
    int    total       = 0;
    int    cash, change;
    const char *band_name = "";
    const char *zone_name = "";

    time_t now = time(NULL);
    char   stamp[40];
    long   receipt_no = (long)(now % 1000000L);
    strftime(stamp, sizeof(stamp), "%d-%m-%Y  %H:%M", localtime(&now));

    printf("==============================================\n");
    printf("  %s\n", PROGRAM_NAME);
    printf("  Client : %s\n", CLIENT_NAME);
    printf("  Group  : %s\n", GROUP_NO);
    printf("==============================================\n\n");

    printf("Parcel weight in kg (more than 0, up to %.0f): ", MAX_WEIGHT_KG);
    if (scanf("%lf", &weight_kg) != 1)
    {
        printf("\nERROR: Weight must be a number, for example 3.5. Nothing was calculated.\n");
    }
    else if (weight_kg <= 0 || weight_kg > MAX_WEIGHT_KG)
    {
        printf("\nERROR: Weight %.2f kg is not allowed. It must be more than 0 and not above %.0f kg. Nothing was calculated.\n",
               weight_kg, MAX_WEIGHT_KG);
    }
    else
    {

        printf("\nDestination zone:\n");
        printf("  1 = Zone 1 (Within town)\n");
        printf("  2 = Zone 2 (nearby)\n");
        printf("  3 = Zone 3 (far)\n");
        printf("Enter zone code (1-3): ");
        if (scanf("%d", &zone) != 1)
        {
            printf("\nERROR: Zone code must be a whole number 1, 2 or 3. Nothing was calculated.\n");
        }
        else if (zone < 1 || zone > 3)
        {
            printf("\nERROR: Zone code %d is unknown. Use 1, 2 or 3. Nothing was calculated.\n", zone);
        }
        else
        {

            printf("\nExpress delivery? (1 = yes, 0 = no): ");
            if (scanf(" %c", &express) != 1)
            {
                printf("\nERROR: Express answer missing. Enter 1 or 0 . Nothing was calculated.\n");
            }
            else if (express != '1' && express != 'y' && express != '0' && express != 'n')
            {
                printf("\nERROR: Express answer '%c' is not valid. Enter Y or N. Nothing was calculated.\n", express);
            }
            else
            {
                
                if (weight_kg <= BAND1_LIMIT_KG)
                {
                    band_name  = "Band 1 (up to 5 kg)";
                    weight_fee = BAND1_FEE;
                }
                else if (weight_kg <= BAND2_LIMIT_KG)
                {
                    band_name  = "Band 2 (over 5 to 15 kg)";
                    weight_fee = BAND2_FEE;
                }
                else  (weight_kg <= BAND3_LIMIT_KG)
                ;{
                    band_name  = "Band 3 (over 15 to 30 kg)";
                    weight_fee = BAND3_FEE;
                }
               
                switch (zone)
                {
                    case 1: zone_name = "Zone 1 (within town)";      zone_fee = ZONE1_FEE; break;
                    case 2: zone_name = "Zone 2 (nearby)";   zone_fee = ZONE2_FEE; break;
                    case 3: zone_name = "Zone 3 (far)"; zone_fee = ZONE3_FEE; break;
                }

                if (express == '1' || express == 'y')
                {
                    express_fee = EXPRESS_FEE;
                }

                total = weight_fee + zone_fee + express_fee;

                printf("\n==============================================\n");
                printf("  PARCEL DELIVERY SLIP\n");
                printf("  %s\n", CLIENT_NAME);
                printf("----------------------------------------------\n");
                printf("  Receipt No : BB-%06ld\n", receipt_no);
                printf("  Date/Time  : %s\n", stamp);
                printf("----------------------------------------------\n");
                printf("  Weight     : %.2f kg\n", weight_kg);
                printf("  %-26s %10d UGX\n", band_name, weight_fee);
                printf("  %-26s %10d UGX\n", zone_name, zone_fee);
                printf("  %-26s %10d UGX\n", "Express fee", express_fee);
                printf("----------------------------------------------\n");
                printf("  %-26s %10d UGX\n", "TOTAL", total);
                printf("==============================================\n");

                printf("\nCash received in UGX (0 to skip): ");
                if (scanf("%d", &cash) != 1 || cash < 0)
                {
                    printf("Cash amount not valid, change not worked out.\n");
                }
                else if (cash > 0 && cash < total)
                {
                    printf("Cash is short by %d UGX.\n", total - cash);
                }
                else if (cash >= total && cash > 0)
                {
                    change = cash - total;
                    printf("Cash received : %10d UGX\n", cash);
                    printf("Change        : %10d UGX\n", change);
                }

                printf("\nThank you for using the stage parcel service.\n");
            }
        }
    }

    printf("\n");
    system("pause");
    return 0;
}
