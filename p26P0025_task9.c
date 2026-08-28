#include <stdio.h>

int main() {
    double basic_salary = 85000.00;
    double hra, ma, gross_salary, tax, net_salary;

    // Calculations
    hra = 0.20 * basic_salary;          // 20%
    ma = 0.10 * basic_salary;           // 10%
    gross_salary = basic_salary + hra + ma;
    tax = 0.05 * gross_salary;          // 5%
    net_salary = gross_salary - tax;

    // Output
    printf("================ MONTHLY SALARY SLIP ================\n");
    printf("Basic Salary:\t\tPKR %.2lf\n", basic_salary);
    printf("House Rent Allowance (20%%):\tPKR %.2lf\n", hra);
    printf("Medical Allowance (10%%):\tPKR %.2lf\n", ma);
    printf("----------------------------------------------------\n");
    printf("Gross Salary:\t\tPKR %.2lf\n", gross_salary);
    printf("Tax Deduction (5%%):\t\tPKR %.2lf\n", tax);
    printf("----------------------------------------------------\n");
    printf("Net Payable Salary:\tPKR %.2lf\n", net_salary);
    printf("====================================================\n");

    return 0;
}