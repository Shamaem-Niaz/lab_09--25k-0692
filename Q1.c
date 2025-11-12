#include <stdio.h>

float transaction(float remainingLimit, float transactionamount) {
    if (transactionamount <= remainingLimit) {
        remainingLimit -= transactionamount;
        printf("Transaction approved\n");
    } else {
        printf("Transaction declined\n");
    }
    return remainingLimit;
}

int main() {
    float remainingLimit = 5000.0;
    float transactionamount;

    printf("Enter transaction amount: ");
    scanf("%f", &transactionamount);

    remainingLimit = transaction(remainingLimit, transactionamount);

    printf("Remaining limit: $%.2f\n", remainingLimit);

    return 0;
}
