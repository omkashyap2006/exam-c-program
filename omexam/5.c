#include <stdio.h>

int main() {
    int rows = 5;
    int n = 10;
    int sq;

    for (int i = 0; i < rows; i++) {
        
        sq = (n - i) * (n - i);
        
        for (int j = 0; j <= i; j++) {
            printf("%d ", sq);
        }
        printf("\n");
    }

    return 0;
}