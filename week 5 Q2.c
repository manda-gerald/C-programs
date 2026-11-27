#include <stdio.h>

int calculateFare(int distanceKm) {
    if (distanceKm <= 0) {
        return 0;
    }

    return distanceKm * 50;
}

int main(void) {
    int distance;

    printf("Enter distance traveled (in km): ");
    if (scanf("%d", &distance) != 1) {
        printf("Invalid input. Please enter a whole number.\n");
        return 1;
    }

    int fare = calculateFare(distance);
    printf("Total fare: KSh. %d\n", fare);

    return 0;
}
