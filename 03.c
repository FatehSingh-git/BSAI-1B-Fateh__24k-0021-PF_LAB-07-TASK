#include <stdio.h>

int main() {
    int marks[10], i;
    int passCount = 0, failCount = 0;
    float passSum = 0, failSum = 0;

    printf("Enter marks of 10 students: ");
    for (i = 0; i < 10; i++)
        scanf("%d", &marks[i]);

    for (i = 0; i < 10; i++) {
        if (marks[i] >= 50) {
            passSum += marks[i];
            passCount++;
        } else {
            failSum += marks[i];
            failCount++;
        }
    }

    printf("\nAverage of passed students: %.2f", 
           passCount ? passSum / passCount : 0);
    printf("\nAverage of failed students: %.2f", 
           failCount ? failSum / failCount : 0);

    return 0;
}

