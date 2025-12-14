#include <stdio.h>

int main() {
    int usage, members, code, saved_days;
    printf("Enter monthly usage in liters: ");
    scanf("%d", &usage);
    printf("Enter family size: ");
    scanf("%d", &members);
    printf("Enter category code (1-4): ");
    scanf("%d", &code);

    // Show category name
    switch (code) {
        case 1: printf("Category: Low Usage Household\n"); 
        break;
        case 2: printf("Category: Average Household\n"); 
        break;
        case 3: printf("Category: High Usage Household\n"); 
        break;
        case 4: printf("Category: Excessive Usage Household\n"); 
        break;
        default: printf("Invalid Category Code\n"); 
        return 0;
    }

    int bill;
    if (usage <= 3000) bill = 500;
    else bill = 1000;
    printf("Bill = %d PKR\n", bill);

    // Fine calculation
    if (usage <= 3000) {
        printf("No Fine\n");
    } else if (usage <= 5000) {
        printf("Fine = 200 PKR\n");
        bill += 200;
    } else if (usage <= 7000) {
        printf("Fine = 500 PKR\n");
        bill += 500;
    } else {
        printf("Fine = 1000 PKR + Water Supply Restricted\n");
        bill += 1000;
    }

    // Bonus eligibility
    printf("Enter number of saved days (< 80 liters/day): ");
    scanf("%d", &saved_days);

    if (usage < 2500 && saved_days > 10) {
        printf("Bonus: 300 PKR Discount\n");
        bill -= 300;
    } else {
        printf("No Bonus\n");
    }

    // Final payable bill
    if (bill < 0) bill = 0;
    printf("Final Payable Bill = %d PKR\n", bill);

    return 0;
}
