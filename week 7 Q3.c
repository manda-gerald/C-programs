
#include <stdio.h>

int main()
{
    FILE *fp;
    float amount, totalSales = 0;

    // Open the file for reading
    fp = fopen("sales.txt", "r");

    // Check whether the file exists
    if (fp == NULL)
    {
        printf("Error: Unable to open the file.\n");
        return 1;
    }

    // Read transactions and calculate total sales
    while (fscanf(fp, "%f", &amount) == 1)
    {
        totalSales = totalSales + amount;
    }

    // Display total sales
    printf("Total sales for the day = KSh %.2f\n", totalSales);

    // Close the file
    fclose(fp);

    return 0;
}
