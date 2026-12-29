#include "parking.h"

/* Store the status of all parking slots */
static ParkingStatus slots[TOTAL_SLOTS];

/* Initialize all parking slots */
void Parking_Init(void)
{
    unsigned char i;

    for (i = 0; i < TOTAL_SLOTS; i++)
    {
        slots[i] = AVAILABLE;
    }
}

/* Update the status of a parking slot */
void Parking_Update(unsigned char slot,
                    ParkingStatus status)
{
    if (slot < TOTAL_SLOTS &&
        (status == AVAILABLE || status == OCCUPIED))
    {
        slots[slot] = status;
    }
}

/* Count the available parking slots */
unsigned char Parking_GetAvailableSlots(void)
{
    unsigned char i;
    unsigned char count = 0;

    for (i = 0; i < TOTAL_SLOTS; i++)
    {
        if (slots[i] == AVAILABLE)
        {
            count++;
        }
    }

    return count;
}

/* Return the status of a selected slot */
ParkingStatus Parking_GetStatus(unsigned char slot)
{
    if (slot < TOTAL_SLOTS)
    {
        return slots[slot];
    }

    return AVAILABLE;
}
