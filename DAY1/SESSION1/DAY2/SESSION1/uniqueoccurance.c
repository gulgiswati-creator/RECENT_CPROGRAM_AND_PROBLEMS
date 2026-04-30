#include <stdio.h>
#include <stdbool.h>

bool hasUniqueOccurrences(int arr[], int n) {
    int freq[1000] = {0}; // Assuming the range of elements is between 0 and 999
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }
    bool seen[1000] = {false}; // To track which frequencies are already seen
    for (int i = 0; i < 1000; i++) {
        if (freq[i] > 0) {
            if (seen[freq[i]]) {
                return false;
            }
            seen[freq[i]] = true;
        }
    }
    return true;
}

int main() {
    int arr[] = {1, 2, 2, 1, 1, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    if (hasUniqueOccurrences(arr, n)) {
        printf("Array has unique occurrences.\n");
    } else {
        printf("Array does not have unique occurrences.\n");
    }
    return 0;
}