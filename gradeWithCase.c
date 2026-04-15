#include <stdio.h>

int main() {
    int score;

    printf("Enter score (0-10): ");
    scanf("%d", &score);

    switch(score) {
        case 10:
        case 9:
            printf("Excellent");
            break;

        case 8:
        case 7:
            printf("Good");
            break;

        case 6:
        case 5:
            printf("Average");
            break;

        default:
            printf("Fail");
    }

    return 0;
}