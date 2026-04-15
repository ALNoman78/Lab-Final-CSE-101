#include <stdio.h>

int main(){
    int num1, num2, choice;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("Enter operation (1=Add, 2=Subtract, 3=Multiply, 4=Divide): ");
    scanf("%d", &choice);

    switch (choice){
    case 1:
        printf("Result: %d", num1 + num2);
        break;
    case 2:
        printf("Result: %d", num1 - num2);
        break;
    case 3:
        printf("Result: %d", num1 * num2);
        break;
    case 4:
    if (num2 != 0){
        printf("Result: %d", num1 / num2);
    }
    else{
        printf("Error: Division by Zero !!! Check properly ");
    }
        break;

    default:
        printf("Invalid operation code!");
        break;
    }

    return 0;
}