#include <stdio.h>

int main() {
    int arr[100];
    int n;
    
    printf("Enter the size of array (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)100) {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter numbers:\n");

    for (int i = 0; i < n; i++) {
         printf("Enter element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input!\n");
            return 1;
        }
    }

    printf("The numbers are:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}