#include <stdio.h>

int main(void)
{
    int arr[n];
    int window = 2;
    int i;

    printf("Enter integers:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sliding window of size %d:\n", window);
    for (i = 0; i <= n - window; i++) {
        int sum = 0;
        int j;
        printf("Window %d-%d: ", i, i + window - 1);
        for (j = i; j < i + window; j++) {
            sum += arr[j];
            printf("%d ", arr[j]);
        }
        printf("=> sum = %d\n", sum);
    }

    return 0;
}