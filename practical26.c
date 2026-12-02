#include<stdio.h>
int main() {
    int marks,i;
    int pass=0,total=0;
    float average;
    printf("entr the marks: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&marks);
        total=total+marks;
        if(marks>=35)
        {
            pass++;
        }
    }
    average=total/5.0;
    printf("\ntotal pass students=%d",pass);
    printf("\ntotal marks=%d",total);
    printf("\naverage marks=%.2f",average);
return 0;
}
