#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr1 = &grid[0][0];  
    int *ptr2 = &grid[1][0]; 

    printf("First element using ptr1: %d\n", *ptr1);

    printf("Element at position 5 (ptr1 + 4): %d\n", *(ptr1 + 4));
    printf("Element at position 8 (ptr1 + 7): %d\n", *(ptr1 + 7)); 

    printf("Element: %d\n", *(ptr2 - 1));
    printf("Element after second row start: %d\n", *(ptr2 + 2));

    printf("Numbers divisible by 3:\n");
    for (int *p = &grid[0][0]; p <= &grid[2][3]; p++) {
        if (*p % 3 == 0)
            printf("%d ", *p);
    }
    printf("\n");

    printf("Last element: %d\n", grid[2][3]);

    return 0;
}
