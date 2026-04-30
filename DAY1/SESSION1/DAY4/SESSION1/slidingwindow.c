#include <stdio.h>
#include <stdlib.h>

int main() {
    int N, K;
    scanf("%d %d", &N, &K);
    if (N <= 0 || K <= 0 || K > N) {
        printf("INVALID WINDOW\n");
        return 0;
    }
    long long *arr = (long long *)malloc(N * sizeof(long long));
    for (int i = 0; i < N; i++) {
        scanf("%lld", &arr[i]);
    }
    long long current_sum = 0;
    for (int i = 0; i < K; i++) {
        current_sum += arr[i];
    }
    long long max_sum = current_sum;
    int start = 0;
    for (int i = K; i < N; i++) {
        current_sum = current_sum - arr[i - K] + arr[i];
        if (current_sum > max_sum) {
            max_sum = current_sum;
            start = i - K + 1;
        }
    }
    double average = (double)max_sum / K;
    printf("%.2f\n%d\n%d\n", average, start + 1, start + K);
    free(arr);
    return 0;
}