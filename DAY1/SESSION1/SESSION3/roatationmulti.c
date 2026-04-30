#include <stdio.h>

int main() {
    int n = 4; // Size of the table
    int table[4][4];
    
    // Generate multiplication table
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            table[i][j] = (i + 1) * (j + 1);
        }
    }
    
    // Print rotated table (90 degrees clockwise)
    for (int j = 0; j < n; j++) {
        for (int i = n - 1; i >= 0; i--) {
            printf("%d ", table[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}