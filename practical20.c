// #include<stdio.h>
// int main() {
//     int N, M;
    
//     printf("Enter number of students: ");
//     scanf("%d", &N);

//     printf("Enter number of subjects: ");
//     scanf("%d", &M);

//     int marks[N][M];
//     int total[N];

//     // Input marks
//     printf("\nEnter marks:\n");
//     for(int i = 0; i < N; i++)
//     {
//         printf("Student %d:\n", i + 1);
//         for(int j = 0; j < M; j++)
//         {
//             printf("Subject %d: ", j + 1);
//             scanf("%d", &marks[i][j]);
//         }
//     }

//     // Calculate total marks of each student
//     printf("\nTotal Marks of Each Student:\n");
//     for(int i = 0; i < N; i++)
//     {
//         total[i] = 0;

//         for(int j = 0; j < M; j++)
//         {
//             total[i] += marks[i][j];
//         }

//         printf("Student %d = %d\n", i + 1, total[i]);
//     }

//     // Find highest scorer
//     int highest = total[0];
//     int topper = 0;

//     for(int i = 1; i < N; i++)
//     {
//         if(total[i] > highest)
//         {
//             highest = total[i];
//             topper = i;
//         }
//     }

//     printf("\nHighest Total Marks:\n");
//     printf("Student %d scored %d marks\n", topper + 1, highest);

//     // Calculate average of each subject
//     printf("\nAverage Marks of Each Subject:\n");

//     for(int j = 0; j < M; j++)
//     {
//         int sum = 0;

//         for(int i = 0; i < N; i++)
//         {
//             sum += marks[i][j];
//         }

//         float avg = (float)sum / N;
//         printf("Subject %d Average = %.2f\n", j + 1, avg);
//     }

//     return 0;
// }

// 
// 
// #include <stdio.h>

// int main(void) {
//     int N, M;
//     int traffic[100][100];
//     int roadTotal[100];
//     int intervalTotal[100];
//     int highestRoad = 0;
//     int highestInterval = 0;
//     int roadsOver100 = 0;
//     int i, j;

//     scanf("%d %d", &N, &M);

//     for (j = 0; j < M; j++) {
//         intervalTotal[j] = 0;
//     }

//     for (i = 0; i < N; i++) {
//         int over100 = 0;
//         roadTotal[i] = 0;

//         for (j = 0; j < M; j++) {
//             scanf("%d", &traffic[i][j]);
//             roadTotal[i] += traffic[i][j];
//             intervalTotal[j] += traffic[i][j];
//             if (traffic[i][j] > 100) {
//                 over100 = 1;
//             }
//         }

//         if (over100) {
//             roadsOver100++;
//         }
//     }

//     for (i = 0; i < N; i++) {
//         printf("Road %d Total Vehicles: %d\n", i + 1, roadTotal[i]);
//         if (roadTotal[i] > roadTotal[highestRoad]) {
//             highestRoad = i;
//         }
//     }

//     for (j = 0; j < M; j++) {
//         if (intervalTotal[j] > intervalTotal[highestInterval]) {
//             highestInterval = j;
//         }
//     }

//     printf("\nHighest Traffic Road: Road %d\n", highestRoad + 1);
//     printf("Highest Traffic Interval: Interval %d\n", highestInterval + 1);
//     printf("Roads with more than 100 vehicles in any interval: %d\n", roadsOver100);

//     return 0;
// }