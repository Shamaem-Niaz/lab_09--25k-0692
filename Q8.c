#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int *ptr = arr;  

    printf("Start: %d\n", *ptr);      

    printf("Using ptr + 3: %d\n", *(ptr + 3));  
    printf("Using ptr[2]: %d\n", ptr[2]);        

    ptr = ptr + 4;   

    printf("After moving 4 positions: %d\n", *ptr);     
    printf("Next element: %d\n", *(ptr + 1));           

    int *ptr2 = &arr[5]; 
    printf("Pointer 2 points to: %d\n", *ptr2);        
    printf("Element after ptr2: %d\n", *(ptr2 + 1));   

    return 0;
}
