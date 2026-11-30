
#include <stdio.h>

int main()
{
    char month[30];
    int total_sales;
    float amount, total_amount;

    printf("Enter Month Name: ");
    scanf("%29s", month);

    printf("Enter Total Sales: ");
    scanf("%d", &total_sales);

    printf("Enter Amount Per Sale: ");
    scanf("%f", &amount);

    total_amount = total_sales * amount;

    printf("\n===== MONTHLY SALES REPORT =====\n");
    printf("Month: %s\n", month);
    printf("Total Sales: %d\n", total_sales);
    printf("Amount Per Sale: %.2f\n", amount);
    printf("Total Amount: %.2f\n", total_amount);

    return 0;
}
