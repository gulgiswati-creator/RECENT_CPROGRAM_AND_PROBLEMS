#include <stdio.h>

void findPair(int prices[], int n, int B) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        int sum = prices[left] + prices[right];

        if (sum == B) {
            printf("PAIR FOUND: %d AND %d\n", prices[left], prices[right]);
            return;
        } else if (sum < B) {
            left++;
        } else {
            right--;
        }
    }

    printf("NO PAIR FOUND\n");
}

int main() {
    // Test Case 1
    int arr1[] = {2, 4, 7, 11, 15};
    findPair(arr1, 5, 15);

    // Test Case 2
    int arr2[] = {2, 4, 7, 11};
    findPair(arr2, 4, 100);

    // Test Case 3
    int arr3[] = {2, 3, 5, 8, 10, 15};
    findPair(arr3, 6, 17);

    // Test Case 4
    int arr4[] = {5};
    findPair(arr4, 1, 5);

    // Test Case 5
    int arr5[] = {3, 3, 5, 5, 7};
    findPair(arr5, 5, 10);

    return 0;
}