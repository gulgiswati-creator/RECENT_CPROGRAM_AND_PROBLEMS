#include <stdio.h>

int main() {
    float income, tax = 0;
    
    printf("Enter your annual income: $");
    scanf("%f", &income);
    
    // Tax brackets (example: US simplified)
    if (income <= 10000) {
        tax = income * 0.10;
    } else if (income <= 40000) {
        tax = 1000 + (income - 10000) * 0.12;
    } else if (income <= 85000) {
        tax = 4600 + (income - 40000) * 0.22;
    } else {
        tax = 14500 + (income - 85000) * 0.24;
    }
    
    printf("Tax Amount: $%.2f\n", tax);
    printf("Net Income: $%.2f\n", income - tax);
    
    return 0;
}