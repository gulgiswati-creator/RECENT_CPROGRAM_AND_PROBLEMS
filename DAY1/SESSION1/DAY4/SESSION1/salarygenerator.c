#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    
    double total_net = 0.0;
    
    for (int i = 0; i < n; i++) {
        char name[32];
        double basic;
        
        scanf("%s %lf", name, &basic);
        
        // Calculate HRA, DA, GROSS
        double hra = basic * 0.20;
        double da = basic * 0.10;
        double gross = basic + hra + da;
        
        // Calculate PF deduction
        double pf = basic * 0.12;
        
        // Calculate annual gross and tax
        double annual_gross = gross * 12;
        double annual_tax = 0.0;
        
        if (annual_gross > 500000) {
            if (annual_gross <= 1000000) {
                annual_tax = (annual_gross - 500000) * 0.10;
            } else {
                annual_tax = 50000 + (annual_gross - 1000000) * 0.20;
            }
        }
        
        // Calculate monthly tax
        double monthly_tax = annual_tax / 12;
        
        // Calculate NET
        double net = gross - pf - monthly_tax;
        
        // Print employee salary slip
        printf("%s %.2f %.2f %.2f %.2f %.2f %.2f %.2f\n", 
               name, basic, hra, da, gross, pf, monthly_tax, net);
        
        total_net += net;
    }
    
    // Print total payroll net
    printf("TOTAL PAYROLL NET: %.2f\n", total_net);
    
    return 0;
}
