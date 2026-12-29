
#ifndef PARKING_H
#define PARKING_H

#define TOTAL_SLOTS 4

typedef enum
{
    AVAILABLE = 0,
    OCCUPIED = 1
} ParkingStatus;

void Parking_Init(void);

void Parking_Update(unsigned char slot,
                    ParkingStatus status);

unsigned char Parking_GetAvailableSlots(void);

ParkingStatus Parking_GetStatus(unsigned char slot);

#endif
