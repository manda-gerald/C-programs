#include <stdio.h>

int calculateElectricBill(int units) {
    if (units <= 0) {
        return 0;
    }

    int bill = 0;

    if (units <= 100) {
        bill = units * 10;
    } else if (units <= 200) {
        bill = (100 * 10) + ((units - 100) * 15);
    } else {
        bill = (100 * 10) + (100 * 15) + ((units - 200) * 20);
    }

    return bill;
}

int main(void) {
    int units;

    printf("Enter units consumed: ");
    if (scanf("%d", &units) != 1) {
        printf("Invalid input. Please enter a whole number.\n");
        return 1;
    }

    int totalBill = calculateElectricBill(units);
    printf("Total bill: KSh. %d\n", totalBill);

    return 0;
}
