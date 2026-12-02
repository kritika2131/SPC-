 #include <stdio.h>

int main() {
    int n, i, sum = 0;
    float average;
    int isValid = 1;

    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    int marks[n];

    printf("Enter the marks for %d subjects:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        
        if (marks[i] < 40) {
            isValid = 0;
        }
        sum += marks[i];
    }

    if (isValid == 1) {
        average = (float)sum / n;
        printf("\nAll marks are valid (Pass).\n");
        printf("Total Marks: %d\n", sum);
        printf("Average Marks: %.2f\n", average);
    } else {
        printf("\ninvalid\n");
    }
    return 0;
} 