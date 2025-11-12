#include <stdio.h>

int temperature(float temp) {
    int code;

    if (temp > 35) {
        code = 1;
        printf("HEAT ALERT\n");
    } 
    else if (temp < 10) {
        code = 2;
        printf("COLD ALERT\n");
    } 
    else if (temp >= 15 && temp <= 25) {
        code = 3;
        printf("COMFORT ZONE\n");
    } 
    else {
        code = 4;
        printf("NORMAL CONDITIONS\n");
    }

    return code;
}

int main() {
    float temp;
    int code;

    printf("Enter current room temperature (Celsius): ");
    scanf("%f", &temp);

    code = temperature(temp);

    printf("Alert Code: %d\n", code);

    return 0;
}
