#include <stdio.h>

void calculateTax(float grossIncome) {
    float tax = 0;
    float netIncome;

    if (grossIncome <= 20000) {
        tax = 0;
    }
    if (grossIncome > 20000 && grossIncome <= 50000) {
        tax = (grossIncome - 20000) * 0.10;
    }
    if (grossIncome > 50000) {
        tax = (50000 - 20000) * 0.10;
        tax += (grossIncome - 50000) * 0.20;
    }

    netIncome = grossIncome - tax;

    printf("Tax Amount: $%.2f\n", tax);
    printf("Net Income: $%.2f\n", netIncome);
}

int main() {
    float grossIncome;

    printf("Enter gross income: $");
    scanf("%f", &grossIncome);

    if (grossIncome < 0) {
        printf("Error: Income cannot be negative.\n");
        return 1;
    }

    calculateTax(grossIncome);

    return 0;
}




















//for my practice of pointers
//for returning multiple values we use pointers


// #include <stdio.h>

// float calculate(float grossIncome, float *taxAmount) {
//     float tax = 0;
//     if (grossIncome <= 20000) {
//         tax = 0;
//     }
//     if (grossIncome > 20000 && grossIncome <= 50000) {
//         tax = (grossIncome - 20000) * 0.10;
//     }
//     if (grossIncome > 50000) {
//         tax = (50000 - 20000) * 0.10;
//         tax += (grossIncome - 50000) * 0.20;
//     }
//     *taxAmount = tax;
//     return grossIncome - tax;
// }

// int main() {
//     float grossIncome, tax, netIncome;

//     printf("Enter gross income: $");
//     scanf("%f", &grossIncome);

//     if (grossIncome < 0) {
//         printf("Error: Income cannot be negative.\n");
//         return 1;
//     }

//     netIncome = calculate(grossIncome, &tax);

//     printf("Tax Amount: $%.2f\n", tax);
//     printf("Net Income: $%.2f\n", netIncome);

//     return 0;
// }
