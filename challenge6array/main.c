#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num, fac;
   printf("How manny number you are giong to enter: ");
   scanf("%d", &num);
    scanf("%d", &fac);
    int arr[num];
    for (int i =0; i <num; i++){
        printf("Enter your %d factury: \n", i+1);
        scanf("%d",arr[i]);
    }
    for (int i = 0; i < num;i++){
            printf("Enter your %d factury: \n", i+1);
        arr[i] *=fac;
        printf("%d",arr[i]);
    }


    return 0;
}
