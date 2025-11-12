//ptr[i]  ==  *(ptr + i)

#include <stdio.h>

float calculateTotal(float orderAmount, float weight) {
    float shippingCost;
    float totalCost;

    if (orderAmount < 0 || weight < 0) {
        printf("Error: Order amount and weight cannot be negative.\n");
        return 0;
    }

    if (orderAmount > 100) {
        shippingCost = 0;
        printf("Free Shipping Applied!\n");
    } 
    else if (orderAmount <= 100 && weight < 2) {
        shippingCost = 10;
    } 
    else if (orderAmount <= 100 && weight >= 2 && weight <= 5) {
        shippingCost = 15;
    } 
    else if (orderAmount <= 100 && weight > 5) {
        shippingCost = 20;
    } 
    else {
        shippingCost = 0; 
    }

    totalCost = orderAmount + shippingCost;

    printf("Shipping Cost: $%.2f\n", shippingCost);
    return totalCost;
}

int main() {
    float orderAmount, weight, total;

    printf("Enter order amount ($): ");
    scanf("%f", &orderAmount);

    printf("Enter package weight (kg): ");
    scanf("%f", &weight);

    total = calculateTotal(orderAmount, weight);

    if (orderAmount >= 0 && weight >= 0) {
        printf("Total Cost: $%.2f\n", total);
    }

    return 0;
}
