
#include <stdio.h>
#include "parking.h"

int main(void)
{
    unsigned char i;

    /* Initialize parking system */
    Parking_Init();

    /* Simulated vehicle detection */
    Parking_Update(0, OCCUPIED);
    Parking_Update(1, AVAILABLE);
    Parking_Update(2, OCCUPIED);
    Parking_Update(3, AVAILABLE);

    printf("\n============================\n");
    printf("  SMART PARKING MANAGEMENT\n");
    printf("============================\n");

    /* Display each parking slot */
    for (i = 0; i < TOTAL_SLOTS; i++)
    {
        printf("Slot %d : ", i + 1);

        if (Parking_GetStatus(i) == OCCUPIED)
        {
            printf("OCCUPIED\n");
        }
        else
        {
            printf("AVAILABLE\n");
        }
    }

    printf("----------------------------\n");

    printf("Available slots: %d\n",
           Parking_GetAvailableSlots());

    printf("============================\n");

    return 0;
}
