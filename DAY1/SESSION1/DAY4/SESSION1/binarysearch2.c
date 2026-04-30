#include <stdio.h>
#include <string.h>

#define MAX 1000
#define NAME_LEN 50
#define PHONE_LEN 15

// Structure for directory entry
struct Entry {
    char name[NAME_LEN];
    char phone[PHONE_LEN];
};

// Binary search function
int binarySearch(struct Entry directory[], int n, char target[]) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(directory[mid].name, target);

        if (cmp == 0)
            return mid;
        else if (cmp < 0)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int N, Q;
    struct Entry directory[MAX];

    printf("Enter number of entries: ");
    scanf("%d", &N);

    printf("Enter name and phone:\n");
    for (int i = 0; i < N; i++) {
        scanf("%s %s", directory[i].name, directory[i].phone);
    }

    // Assuming input is already sorted by name
    // If not, sorting is required before binary search

    printf("Enter number of queries: ");
    scanf("%d", &Q);

    for (int i = 0; i < Q; i++) {
        char query[NAME_LEN];
        scanf("%s", query);

        int index = binarySearch(directory, N, query);

        if (index != -1)
            printf("FOUND: %s %s\n", directory[index].name, directory[index].phone);
        else
            printf("NOT FOUND: %s\n", query);
    }

    return 0;
}