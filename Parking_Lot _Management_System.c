#include <stdio.h>
#include <string.h>

#define MAX_SLOTS 5

enum VehicleType {
    TWO_WHEELER = 1,
    CAR,
    HEAVY_VEHICLE
};

enum SlotStatus {
    FREE = 0,
    OCCUPIED
};

enum MenuOption {
    PARK = 1,
    REMOVE,
    STATUS,
    EXIT
};

struct Vehicle {
    char number[20];
    enum VehicleType type;
};

struct ParkingSlot {
    int slotNumber;
    enum SlotStatus status;
    struct Vehicle parkedVehicle;
};

void initLot(struct ParkingSlot lot[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        lot[i].slotNumber = i + 1;
        lot[i].status = FREE;
    }
}

void parkVehicle(struct ParkingSlot lot[], int size) {
    int i;
    int freeIndex = -1;
    int typeInput;

    for (i = 0; i < size; i++) {
        if (lot[i].status == FREE) {
            freeIndex = i;
            break;
        }
    }

    if (freeIndex == -1) {
        printf("Parking lot is full.\n");
        return;
    }

    printf("Enter vehicle number: ");
    scanf("%19s", lot[freeIndex].parkedVehicle.number);

    printf("Vehicle type (1. Two-Wheeler, 2. Car, 3. Heavy Vehicle): ");
    scanf("%d", &typeInput);

    if (typeInput < TWO_WHEELER || typeInput > HEAVY_VEHICLE) {
        printf("Invalid vehicle type. Parking cancelled.\n");
        return;
    }

    lot[freeIndex].parkedVehicle.type = (enum VehicleType)typeInput;
    lot[freeIndex].status = OCCUPIED;
    printf("Parked at Slot %d.\n", lot[freeIndex].slotNumber);
}

void removeVehicle(struct ParkingSlot lot[], int size) {
    int slotNo;
    int index;

    printf("Enter slot number to free (1-%d): ", size);
    scanf("%d", &slotNo);

    if (slotNo < 1 || slotNo > size) {
        printf("Invalid slot number.\n");
        return;
    }

    index = slotNo - 1;
    if (lot[index].status == FREE) {
        printf("Slot %d is already empty.\n", slotNo);
        return;
    }

    lot[index].status = FREE;
    lot[index].parkedVehicle.number[0] = '\0';
    printf("Vehicle removed from Slot %d.\n", slotNo);
}

void showStatus(const struct ParkingSlot lot[], int size) {
    int i;
    printf("\n--- Parking Lot Status ---\n");
    for (i = 0; i < size; i++) {
        if (lot[i].status == FREE) {
            printf("Slot %d: FREE\n", lot[i].slotNumber);
        } else {
            const char *typeLabel = "Unknown";
            if (lot[i].parkedVehicle.type == TWO_WHEELER) {
                typeLabel = "Two-Wheeler";
            } else if (lot[i].parkedVehicle.type == CAR) {
                typeLabel = "Car";
            } else if (lot[i].parkedVehicle.type == HEAVY_VEHICLE) {
                typeLabel = "Heavy Vehicle";
            }
            printf("Slot %d: OCCUPIED | %s (%s)\n",
                   lot[i].slotNumber,
                   lot[i].parkedVehicle.number,
                   typeLabel);
        }
    }
    printf("--------------------------\n\n");
}

int main() {
    struct ParkingSlot lot[MAX_SLOTS];
    int choice;

    initLot(lot, MAX_SLOTS);

    while (1) {
        printf("1. Park Vehicle\n");
        printf("2. Remove Vehicle\n");
        printf("3. View Status\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch ((enum MenuOption)choice) {
            case PARK:
                parkVehicle(lot, MAX_SLOTS);
                break;
            case REMOVE:
                removeVehicle(lot, MAX_SLOTS);
                break;
            case STATUS:
                showStatus(lot, MAX_SLOTS);
                break;
            case EXIT:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}