#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float subject1, subject2, subject3;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &subject1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &subject2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &subject3);

    printf("\n----- Student Details -----\n");
    printf("Name       : %s", name);
    printf("Age        : %d\n", age);
    printf("Subject 1  : %.2f\n", subject1);
    printf("Subject 2  : %.2f\n", subject2);
    printf("Subject 3  : %.2f\n", subject3);

    return 0;
}