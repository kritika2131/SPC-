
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



#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Ensure the array is not empty
    if (n <= 0) {
        printf("Array size must be greater than 0.\n");
        return 1;
    }

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize largest with the first element
    int largest = arr[0];

    // Compare with remaining elements
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Largest element: %d\n", largest);

    return 0;
} 