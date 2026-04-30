#include <stdio.h>
#include <limits.h>

int main() {
    int n, num;
    int minPositive = INT_MAX;
    int found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        if (num > 0 && num < minPositive) {
            minPositive = num;
            found = 1;
        }
    }

    if (found) {
        printf("Minimum positive value: %d\n", minPositive);
    } else {
        printf("No positive values found.\n");
    }

    return 0;
}
