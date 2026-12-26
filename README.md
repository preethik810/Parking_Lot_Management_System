# Parking Lot Management System

A menu-driven console program in C that manages a five-slot parking lot using structures and enumerated types.

Mini project for **26GE005 Problem Solving Using C**, Bannari Amman Institute of Technology, Sathyamangalam.

## Features

- Parks a vehicle in the first free slot
- Supports two-wheelers, cars and heavy vehicles
- Removes a vehicle by slot number
- Shows the status of all five slots
- Reports a full lot, an already empty slot, and out-of-range slot numbers, vehicle types or menu numbers

## Concepts Used

| Concept | Use in the program |
|---|---|
| Structures | `Vehicle` and `ParkingSlot` group related data |
| Enumerations | `VehicleType`, `SlotStatus` and `MenuOption` name fixed choices |
| Arrays | Five `ParkingSlot` records form the lot |
| Functions | `initLot`, `parkVehicle`, `removeVehicle`, `showStatus` |
| Control statements | `for`, `while`, `if` and `switch` |

## Getting Started

You need a C compiler such as GCC or Clang.

```bash
gcc parking_lot_management_system.c -o parking_lot
./parking_lot        # Windows: parking_lot.exe
```

## Sample Run

```text
1. Park Vehicle
2. Remove Vehicle
3. View Status
4. Exit
Enter choice: 1
Enter vehicle number: AB12
Vehicle type (1. Two-Wheeler, 2. Car, 3. Heavy Vehicle): 2
Parked at Slot 1.
...
Enter choice: 3

--- Parking Lot Status ---
Slot 1: OCCUPIED | AB12 (Car)
Slot 2: FREE
Slot 3: FREE
Slot 4: FREE
Slot 5: FREE
--------------------------
```

## Limitations

- Records are kept in memory only and are lost when the program exits.
- Vehicle numbers must be typed without spaces (for example `TN33AB1234`), up to 19 characters.
- Numeric input is not validated. Typing letters where a number is expected can make the menu repeat endlessly.
- Duplicate vehicle numbers are allowed.
- Parking fees are not calculated.

## Future Enhancements

- Validate all input
- Save records to a file
- Prevent duplicate vehicle numbers
- Record entry and exit times and calculate charges
- Support a configurable number of slots
