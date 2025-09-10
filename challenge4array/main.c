#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    int value [number];
    for (int i=0; i<number; i++){
        printf("Enter your %d number\n", i+1);
        scanf("%d", &value[i]);
    }
    int max = value[0];
    for (int i = 1;i < number;i++){
        if(value[i] > max){
            max = value[i];
        }

    }
    printf("%d\n",max);
    return 0;
}
