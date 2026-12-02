 #include<stdio.h>
int main() {
    int n,marks[n],position,updated;
    printf("enter the number of students:");
    scanf("%d",&n);
    printf("enter marks: ");
    for(int i=0;i<n;i++){
        scanf("%d",&marks[i]);
    }
    scanf("%d\n",&position);
    scanf("%d\n",&updated);
    marks[position-1]=updated;
    for(int i=0;i<n;i++){
        printf("%d\n",marks[i]);
        if(i>n-1){
            printf("");
        }
    }
    printf("\n");
    
    return 0;
}