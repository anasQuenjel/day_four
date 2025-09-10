#include <stdio.h>
#include<stdlib.h>
int main() {
    int number, result = 0;

    printf("How many numbers will you enter: ");
    scanf("%d", &number);

    int value[number];


    for (int i = 0; i < number; i++) {
            printf("Enter your %d number:\n", i+1);
        scanf("%d", &value[i]);
        result += value[i];
    }
    printf("The result of your numbers is: %d\n", result);
    return 0;
}

