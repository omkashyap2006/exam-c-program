#include <stdio.h>

int main() {
    int arr[] = {45, 12, 67, 8, 92, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int smallest;
    int i;

    if (n == 0) {
        printf("The array is empty.\n");
        return 0;
    }

    
    smallest = arr[0];

    for (i = 1; i < n; i++) {
        
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    printf("The smallest element in the array is: %d\n", smallest);

    return 0;
}