#include <stdio.h>


struct Student {
    int roll_no;
    char name[50];
    float marks[3];
    float total;
    float percentage;
};

int main() {
    struct Student s;

    
    scanf("%d", &s.roll_no);
    scanf(" %s", s.name); 
    scanf("%f %f %f", &s.marks[0], &s.marks[1], &s.marks[2]);

    
    s.total = s.marks[0] + s.marks[1] + s.marks[2];
    s.percentage = (s.total / 300.0) * 100.0;

    
    printf("Roll Number: %d\n", s.roll_no);
    printf("Name: %s\n", s.name);
    printf("Total Marks: %f\n", s.total);
    printf("Percentage: %.2f\n", s.percentage);

    return 0;
}