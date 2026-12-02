#include<stdio.h>
int main() {

int matrix[5][5];
    int r,c,i,j;
    printf("\nEnter the number of rows: ");
    scanf("%d", &r);
    printf("\nEnter the number of columns: ");
    scanf("%d", &c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d", &matrix[i][j]);
        }
    }
        printf("\nMatrix: \n");
        for(i=0;i<r;i++){
            for(j=0;j<c;j++){
                printf("%d", matrix[i][j]);
            }
            printf("\n");
        }
    
    
    return 0;
}