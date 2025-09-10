#include <stdio.h>
int main (){
    int size, i;
    printf("Input how namy numbers you wiil enter:  ");
    scanf("%d", &size);
    int num[size];
    for (i = 0; i < size; i++){
        printf("Enter the number %d: ", i +1);
        scanf("%d", &num[i]);
    }
    int greater = num[0];
    for (i = 1; i < size; i++){
            if (num[i] > greater){
                 greater = num[i];
            }

    }
    printf("%d", greater);
   return 0;

}
