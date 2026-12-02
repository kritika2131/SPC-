

// delete product

// #include <stdio.h>

// int main() {
//      n;
//     scanf("%d", &n);
//     int arr[n];

//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     int pos;
//     scanf("%d", &pos);

//     for (int i = pos - 1; i < n - 1; i++) {
//         arr[i] = arr[i + 1];
//     }
//     n--;

//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }
// shift and insert 
// #include <stdio.h>

// int main() {
//     int arr[100], n, num, pos;

//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     printf("Enter the elements:\n");  
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter the number to insert: ");
//     scanf("%d", &num);

//     printf("Enter the position (1 to %d): ", n + 1);
//     scanf("%d", &pos);

//     // Shift elements to the right
//     for (int i = n; i >= pos; i--) {
//         arr[i] = arr[i - 1];
//     }

//     // Insert the new number
//     arr[pos - 1] = num;
//     n++;

//     printf("Array after insertion:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// linear search
// #include <stdio.h>

// int main() {
//     int n, i, num, found = 0;

//     scanf("%d", &n);

//     int arr[n];

//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     scanf("%d", &num);

//     for(i = 0; i < n; i++) {
//         if(arr[i] == num) {
//             printf("Found at position %d", i + 1);
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0) {
//         printf("Not Found");
//     }

//     return 0;
// }

// sorting element in increasing order

// #include <stdio.h>

// int main() {
//     int n, i, j, temp;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for(i = 0; i < n - 1; i++) {
//         for(j = i + 1; j < n; j++) {
//             if(arr[i] > arr[j]) {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }

//     printf("Array in increasing order:\n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// descending order

// #include <stdio.h>

// int main() {
//     int n, i, j, temp;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     // Sorting in descending order
//     for(i = 0; i < n - 1; i++) {
//         for(j = i + 1; j < n; j++) {
//             if(arr[i] < arr[j]) {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }

//     printf("Array in descending order:\n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

//  search using binary
// #include<stdio.h>
// int main() {
// int n, i, id, found = 0;
//     printf("Enter num of books :");
//     scanf("%d", &n);

//     int bookid[n];
//     printf("Enter ids: \n");
//     for(i = 0; i < n; i++) {
//         scanf("%d", &bookid[i]);
//     }
//     printf("enter book id that is needed to be found:");
//     scanf("%d", &id);

//     for(i = 0; i < n; i++) {
//         if(bookid[i] == id) {
//             printf("Found at position %d", i + 1);
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0) {
//         printf("Not Found");
//     }
//     return 0;
// }

#include<stdio.h>
// int main() {
//     int n,marks[n],position,updated;
//     printf("enter the number of students:");
//     scanf("%d",&n);
//     printf("enter marks: ");
//     for(int i=0;i<n;i++){
//         scanf("%d",&marks[i]);
//     }
//     scanf("%d\n",&position);
//     scanf("%d\n",&updated);
//     marks[position-1]=updated;
//     for(int i=0;i<n;i++){
//         printf("%d\n",marks[i]);
//         if(i>n-1){
//             printf("");
//         }
//     }
//     printf("\n");
    
//     return 0;
// }

// replace terms

// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     int arr[n + 1];

//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     int newJersey, pos;
//     scanf("%d", &newJersey);
//     scanf("%d", &pos);

//     for (int i = n; i > pos - 1; i--) {
//         arr[i] = arr[i - 1];
//     }
//     arr[pos - 1] = newJersey;
//     n++;

//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }
// delete product

// #include <stdio.h>

// int main() {
//      n;
//     scanf("%d", &n);
//     int arr[n];

//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     int pos;
//     scanf("%d", &pos);

//     for (int i = pos - 1; i < n - 1; i++) {
//         arr[i] = arr[i + 1];
//     }
//     n--;

//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }
// shift and insert 
// #include <stdio.h>

// int main() {
//     int arr[100], n, num, pos;

//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     printf("Enter the elements:\n");  
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter the number to insert: ");
//     scanf("%d", &num);

//     printf("Enter the position (1 to %d): ", n + 1);
//     scanf("%d", &pos);

//     // Shift elements to the right
//     for (int i = n; i >= pos; i--) {
//         arr[i] = arr[i - 1];
//     }

//     // Insert the new number
//     arr[pos - 1] = num;
//     n++;

//     printf("Array after insertion:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// linear search
// #include <stdio.h>

// int main() {
//     int n, i, num, found = 0;

//     scanf("%d", &n);

//     int arr[n];

//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     scanf("%d", &num);

//     for(i = 0; i < n; i++) {
//         if(arr[i] == num) {
//             printf("Found at position %d", i + 1);
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0) {
//         printf("Not Found");
//     }

//     return 0;
// }

// sorting element in increasing order

// #include <stdio.h>

// int main() {
//     int n, i, j, temp;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for(i = 0; i < n - 1; i++) {
//         for(j = i + 1; j < n; j++) {
//             if(arr[i] > arr[j]) {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }

//     printf("Array in increasing order:\n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// descending order

// #include <stdio.h>

// int main() {
//     int n, i, j, temp;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]); 
//     }

//     // Sorting in descending order
//     for(i = 0; i < n - 1; i++) {
//         for(j = i + 1; j < n; j++) {
//             if(arr[i] < arr[j]) {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }

//     printf("Array in descending order:\n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

//  search using binary
// #include<stdio.h>
// int main() {
// int n, i, id, found = 0;
//     printf("Enter num of books :");
//     scanf("%d", &n);

//     int bookid[n];
//     printf("Enter ids: \n");
//     for(i = 0; i < n; i++) {
//         scanf("%d", &bookid[i]);
//     }
//     printf("enter book id that is needed to be found:");
//     scanf("%d", &id);

//     for(i = 0; i < n; i++) {
//         if(bookid[i] == id) {
//             printf("Found at position %d", i + 1);
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0) {
//         printf("Not Found");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main() {
//    int arr[5][5];
//    for(int i=0;i<3;i++) {
//     for(int j=0;j<3;j++){
//         scanf("%d",&arr[i][j]);
//     }
    
//    } 
//    for(int i=0;i<3;i++){
//     for(int j=0;j<3;j++){
//         printf("%d",&arr[i][j]);
//     }
//     printf("\n");
//    }



//     return 0;
// }


// #include<stdio.h>
// int main() {

// int matrix[5][5];
//     int r,c,i,j;
//     printf("\nEnter the number of rows: ");
//     scanf("%d", &r);
//     printf("\nEnter the number of columns: ");
//     scanf("%d", &c);
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d", &matrix[i][j]);
//         }
//     }
//         printf("\nMatrix: \n");
//         for(i=0;i<r;i++){
//             for(j=0;j<c;j++){
//                 printf("%d", matrix[i][j]);
//             }
//             printf("\n");
//         }
    
    
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int m1[10][10], m2[10][10];
//     int r1, c1, r2, c2;

//     // Matrix 1 ka size
//     printf("Enter rows and columns of Matrix 1: ");
//     scanf("%d %d", &r1, &c1);

//     // Matrix 2 ka size
//     printf("Enter rows and columns of Matrix 2: ");
//     scanf("%d %d", &r2, &c2);

//     // Matrix 1 input
//     printf("Enter elements of Matrix 1:\n");
//     for(int i = 0; i < r1; i++)
//     {
//         for(int j = 0; j < c1; j++)
//         {
//             scanf("%d", &m1[i][j]);
//         }
//     }

//     // Matrix 2 input
//     printf("Enter elements of Matrix 2:\n");
//     for(int i = 0; i < r2; i++)
//     {
//         for(int j = 0; j < c2; j++)
//         {
//             scanf("%d", &m2[i][j]);
//         }
//     }

//     // Matrix 1 output
//     printf("\nMatrix 1:\n");
//     for(int i = 0; i < r1; i++)
//     {
//         for(int j = 0; j < c1; j++)
//         {
//             printf("%d ", m1[i][j]);
//         }
//         printf("\n");
//     }

//     // Matrix 2 output
//     printf("\nMatrix 2:\n");
//     for(int i = 0; i < r2; i++)
//     {
//         for(int j = 0; j < c2; j++)
//         {
//             printf("%d ", m2[i][j]);
//         }
//         printf("\n");
//     }
// if(r1==r2 && c1==c2){
//     int sum [r1][c1];
//     for(int i=0;i<r1;i++){
//         for(int j=0;j<c1;j++){
//             sum[i][j] = m1[i][j]+m2[i][j];
//         }
//     }
//     printf("\n sum of matrix 1 and 2:\n");
//     for(int i=0;i<r1;i++){
//         for(int j=0;j<c1;j++){
//             printf("%d ",sum[i][j]);
//         }
//         printf("\n");
//     }

// }
// else{
//     printf("\n matrix addition is not possiblr:\n");
// }
// return 0;
// }

// #include <stdio.h>

// int main() {
//     int a[10][10], b[10][10], c[10][10];
//     int r1, c1, r2, c2, i, j, k;

//     printf("Enter rows and columns of first matrix: ");
//     scanf("%d %d", &r1, &c1);

//     printf("Enter rows and columns of second matrix: ");
//     scanf("%d %d", &r2, &c2);

//     if (c1 != r2) {
//         printf("Matrix multiplication not possible!\n");
//         return 0;
//     }

//     printf("Enter elements of first matrix:\n");
//     for (i = 0; i < r1; i++) {
//         for (j = 0; j < c1; j++) {
//             scanf("%d", &a[i][j]);
//         }
//     }

//     printf("Enter elements of second matrix:\n");
//     for (i = 0; i < r2; i++) {
//         for (j = 0; j < c2; j++) {
//             scanf("%d", &b[i][j]);
//         }
//     }

//     // Matrix multiplication
//     for (i = 0; i < r1; i++) {
//         for (j = 0; j < c2; j++) {
//             c[i][j] = 0;
//             for (k = 0; k < r2; k++) {
//                 c[i][j] += a[i][k] * b[k][j];
//             }
//         }
//     }

//     printf("Resultant Matrix:\n");
//     for (i = 0; i < r1; i++) {
//         for (j = 0; j < c2; j++) {
//             printf("%d\t", c[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }z 



