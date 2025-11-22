//simple c programming
/*
name: vincent murai mwangi
Reg: CT100/G/26182/25
Description: Arrays and nested loops
*/
#include <stdio.h>

int main() {
    FILE *fp;
    float amount, totalSales = 0;

    // Open sales.txt for reading
    fp = fopen("sales.txt", "r");
    if (fp == NULL) {
        printf("Error opening sales.txt file!\n");
        return 1;
    }

    // Read each transaction and add to total
    while (fscanf(fp, "%f", &amount) == 1) {
        totalSales += amount;
    }

    fclose(fp); // Ensure file is closed

    printf("=== Daily Sales Report ===\n");
    printf("Total Sales for the Day = %.2f\n", totalSales);

    return 0;
}