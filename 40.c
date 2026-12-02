#include<stdio.h>
int main() {
    int n,i;
    int s[20];
    printf("enter the elements of array: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",s[i]);
    }
    printf("\narray elements are: ");
    for(i=0;i<n;i++){
        printf("%d",s[i]);
    }
    printf("\n%d",s[i]);
    return 0;
}