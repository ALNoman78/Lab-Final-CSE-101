#include <stdio.h>

int main(){
    int number, result = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number < 0){
        number = - number;
    }

    while (number > 0){
        digit = number % 10;
        result = result + digit;
        number = number / 10;
    }

    printf("Sum of digits: %d\n", result);
    
    return 0;
}