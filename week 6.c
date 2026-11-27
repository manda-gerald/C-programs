#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DAYS 7
#define FLOORS 5
#define ROOMS 10
#define BRANCHES 3

int main(void) {
    /* Seed pseudo-random number generator once for occupancy simulation */
    srand((unsigned int)time(NULL));

    /* ---------------------------------------------------------
     * 1. 1D Array: Weekly Revenue Tracker
     * --------------------------------------------------------- */
    double revenue[DAYS];
    double totalRevenue = 0.0;

    printf("=== 1D Array: Weekly Revenue Tracker ===\n");
    for (int i = 0; i < DAYS; i++) {
        printf("Enter revenue for Day %d: ", i + 1);
        while (scanf("%lf", &revenue[i]) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid input. Enter a numeric revenue for Day %d: ", i + 1);
        }
        totalRevenue += revenue[i];
    }

    double averageRevenue = totalRevenue / DAYS;
    printf("\nTotal Weekly Revenue: %.2f\n", totalRevenue);
    printf("Average Daily Revenue: %.2f\n\n", averageRevenue);

    /* ---------------------------------------------------------
     * 2. 2D Array: Room Occupancy (One Branch)
     * --------------------------------------------------------- */
    int occupancy[FLOORS][ROOMS];

    printf("=== 2D Array: Single Branch Occupancy (1 = Occupied, 0 = Vacant) ===\n");
    for (int f = 0; f < FLOORS; f++) {
        int occupiedCount = 0;
        int vacantCount = 0;

        for (int r = 0; r < ROOMS; r++) {
            occupancy[f][r] = rand() % 2;
            if (occupancy[f][r] == 1) {
                occupiedCount++;
            } else {
                vacantCount++;
            }
        }

        printf("Floor %d -> Occupied: %2d, Vacant: %2d\n", f + 1, occupiedCount, vacantCount);
    }
    printf("\n");

    /* ---------------------------------------------------------
     * 3. 3D Array: Multiple Branches
     * --------------------------------------------------------- */
    int chain[BRANCHES][FLOORS][ROOMS];
    int totalChainOccupied = 0;

    printf("=== 3D Array: Multi-Branch Occupancy ===\n");
    for (int b = 0; b < BRANCHES; b++) {
        int branchOccupied = 0;

        for (int f = 0; f < FLOORS; f++) {
            for (int r = 0; r < ROOMS; r++) {
                chain[b][f][r] = rand() % 2;
                if (chain[b][f][r] == 1) {
                    branchOccupied++;
                }
            }
        }

        totalChainOccupied += branchOccupied;
        printf("Branch %d occupied rooms: %2d / %d\n", b + 1, branchOccupied, FLOORS * ROOMS);
    }

    printf("\nTotal Occupied Rooms Across All %d Branches: %d / %d\n",
           BRANCHES, totalChainOccupied, BRANCHES * FLOORS * ROOMS);

    return 0;
}
