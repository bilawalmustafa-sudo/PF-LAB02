#include <stdio.h>

int main() {
    double principal = 250000.00;  // PKR
    float rate = 8.5f;             // %
    int time = 3;                  // Years
    
    double interest, total_amount, monthly_installment;
    int total_months;

    // Calculations
    interest = (principal * rate * time) / 100.0;
    total_amount = principal + interest;
    total_months = time * 12;
    monthly_installment = total_amount / total_months;

    // Output
    printf("=============== BANK LOAN INTEREST SUMMARY ===============\n");
    printf("Principal Amount:    PKR %.2lf\n", principal);
    printf("Annual Interest Rate: %.2f%%\n", rate);
    printf("Loan Duration:       %d Years (%d Months)\n", time, total_months);
    printf("----------------------------------------------------------\n");
    printf("Total Accrued Interest: PKR %.2lf\n", interest);
    printf("Total Payable Amount:   PKR %.2lf\n", total_amount);
    printf("Monthly Installment:    PKR %.2lf\n", monthly_installment);
    printf("==========================================================\n");

    return 0;
}