#include <stdio.h>
#include <stdio.h>

int main() {
    // Item 1: Tea
    int qty1 = 3;
    float price1 = 60.00f;
    float total1;
    
    // Item 2: Samosa
    int qty2 = 4;
    float price2 = 40.50f;
    float total2;
    
    // Item 3: Chicken Roll
    int qty3 = 2;
    float price3 = 120.00f;
    float total3;
    
    float subtotal, gst, grand_total;

    // Calculations
    total1 = qty1 * price1;
    total2 = qty2 * price2;
    total3 = qty3 * price3;
    
    subtotal = total1 + total2 + total3;
    gst = subtotal * 0.16f;  // 16%
    grand_total = subtotal + gst;

    // Output
    printf("============ FAST CAFETERIA RECEIPT ============\n");
    printf("Item\tQty\tUnit Price\tSubtotal\n");
    printf("-----------------------------------------------\n");
    printf("Tea\t%d\t%.2f\t%.2f\n", qty1, price1, total1);
    printf("Samosa\t%d\t%.2f\t%.2f\n", qty2, price2, total2);
    printf("Chicken Roll\t%d\t%.2f\t%.2f\n", qty3, price3, total3);
    printf("-----------------------------------------------\n");
    printf("Subtotal:\t\tPKR %.2f\n", subtotal);
    printf("GST (16%%):\t\tPKR %.2f\n", gst);
    printf("-----------------------------------------------\n");
    printf("Grand Total:\t\tPKR %.2f\n", grand_total);
    printf("============ THANK YOU FOR YOUR VISIT ============\n");

    return 0;
}