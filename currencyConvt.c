#include <stdio.h>

int main() {
    float amount;
    int choice;

    printf("Enter amount: ");
    scanf("%f", &amount);

    printf("Enter choice (1 = USD to BDT, 2 = BDT to USD): ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("%.2lf BDT", amount * 110);
            break;

        case 2:
            printf("%.2lf USD", amount / 110);
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}