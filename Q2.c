#include <stdio.h>

float checkAcademicStanding(float m1, float m2, float m3) {
    float average = (m1 + m2 + m3) / 3.0;

    if (average >= 50){
        if (m1 >= 40 && m2 >= 40 && m3 >= 40){
            printf("PASS\n");
        }else{
            printf("FAIL - One or more subjects below 40:\n");

            if (m1 < 40){
                printf("Subject 1 = %.2f\n", m1);
            }if (m2 < 40){
                printf("Subject 2 = %.2f\n", m2);
            }if (m3 < 40){
                printf("Subject 3 = %.2f\n", m3);
            }
        }
    }else{
        printf("FAIL - Average below 50 (%.2f)\n", average);
    }

    return average;
}

int main() {
    float m1, m2, m3, avg;

    printf("Enter marks for 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    avg = checkAcademicStanding(m1, m2, m3);

    printf("Average Marks: %.2f\n", avg);

    return 0;
}
