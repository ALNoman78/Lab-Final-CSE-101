#include <stdio.h>

int main(){
    int n, i;

    printf("Enter a number of table: ");
    scanf("%d", &n);

    for(i = 1; i <= 10; i++){

        printf("%d", n * i);

        if (i < 10){
            printf(", ");
        }
    }
    return 0;
}