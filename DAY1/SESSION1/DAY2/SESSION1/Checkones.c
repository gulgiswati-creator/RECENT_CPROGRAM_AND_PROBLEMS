#include<stdio.h>

int checkones(int n) {
    int count = 0;
    while (n) {
        count += n & 1;
        n >= 1;
    }
    return count;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Number of 1's: %d\n", checkones(num));
    return 0;
}