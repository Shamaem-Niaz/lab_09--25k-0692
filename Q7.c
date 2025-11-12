#include <stdio.h>

float calculateRentalCost(int days, float kilometers) {
    float baseRate = 40;
    float totalCost;
    float extraMileage = 0;
    float discount = 0;

    totalCost = baseRate * days;

    if (kilometers > days * 100) {
        extraMileage = (kilometers - days * 100) * 0.25;
        totalCost = totalCost + extraMileage;
    }

    if (days >= 7) {
        discount = totalCost * 0.10;
        totalCost = totalCost - discount;
    }

    return totalCost;
}

int main() {
    int days;
    float kilometers, finalCost;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter kilometers driven: ");
    scanf("%f", &kilometers);

    if (days <= 0 || kilometers < 0) {
        printf("Error: Invalid input. Days must be positive and kilometers cannot be negative.\n");
    } else {
        finalCost = calculateRentalCost(days, kilometers);
        printf("Total rental cost: $%.2f\n", finalCost);
    }

    return 0;
}
