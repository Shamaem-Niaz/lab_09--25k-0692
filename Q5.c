
#include <stdio.h>

float calculateBill(float foodCost, int numPeople) {
    float totalBill = foodCost;
    float tax, tip, serviceCharge = 0.0;

    if (foodCost < 0 || numPeople <= 0) {
        printf("Error: Invalid input values.\n");
        return 0;
    }


    if (foodCost >= 0) {
        tax = foodCost * 0.08;
        totalBill += tax;
        printf("Tax: %.2f\n", tax);
    }

    if (foodCost > 50) {
        tip = foodCost * 0.15;
    } else {
        tip = foodCost * 0.10;
    }
    totalBill += tip;
    printf("Tip: %.2f\n", tip);


    if (numPeople > 6) {
        serviceCharge = foodCost * 0.05;
        totalBill += serviceCharge;
        printf("Service Charge: %.2f\n", serviceCharge);
    }

    return totalBill;
}

int main() {
    float foodCost, total;
    int numPeople;

    printf("Enter food cost: ");
    scanf("%f", &foodCost);

    printf("Enter number of people: ");
    scanf("%d", &numPeople);

    total = calculateBill(foodCost, numPeople);

    if (foodCost >= 0 && numPeople > 0) {
        printf("Total Bill: $%.2f\n", total);
    }

    return 0;
}
