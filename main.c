#include <stdio.h>



int main(void) {
    int array[10];
    for (int i = 0; i < 10; i++) {
        printf("please enter a number: \n");
        scanf("%d", &array[i]);
    }
    printf("Data Values: \n\n");
    int sum = 0;
    int max = array[0];
    int min = array[0];
    for (int i = 0; i < 10; i++) {
        printf("Index %d: %d \n", i, array[i]);
        sum += array[i];
        if (array[i] > max) max = array[i];
        if (array[i] < min) min = array[i];
    }
    printf("Sum: %d\n", sum);
    printf("Highest Number: %d\n", max);
    printf("Smallest Number: %d\n", min);
    printf("Average: %d\n", (float)sum/10);
    return 0;
}

/// arrays, being somewhat dynamic, are easier to manage in the sense that they store all the information in one place, and the physical size can be changed easily at any* time
///if i remember correctly, it would return an error message, as size-10 arrays only have indexes 0-10, so index 10 really doesn't exist
///for the same reason the first person to get sick with a new thing is referred to as 'patient 0'. also, in a base-10 numerical system, the only numbers we have to work with are 0-9
///historically, this would cause a data overflow error that accesses too much RAM, and essentially bricks the system. nowadays, it just doesn't store the information, and displays an error.