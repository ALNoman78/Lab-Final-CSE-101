#include <stdio.h>

int main(){
    int n , i = 1;
    double fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    while( i <= n){
        fact *= i;
        i++;
    }

    printf("Factorial: %.1lf", fact);

    return 0;
}