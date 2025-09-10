#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number;

    printf("How many points you are going to enter: ");
    scanf("%d", &number);

    int size_points[number];

    for (int i = 0; i < number; i++) {
        printf("Enter your %d point: ", i + 1);
        scanf("%d", &size_points[i]);
    }

    printf("Your points are:\n");
    for (int i = 0; i < number; i++) {
        printf("%d\n", size_points[i]);
    }

    return 0;
}
