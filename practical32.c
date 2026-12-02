#include<stdio.h>

struct student {
    int rollno;
    char name[50];
    int marks[5];
    int total;
    float percentage;
    
};
int main() {
    struct student s[50];
    int n,i,j,highest=0;
printf("\nenter the number of students: ");
scanf("%d",&n);
for(i=0;i<n;i++)
{
    s[i].total=0;
    printf("\nenter the details of students %d: \n",i+1);
    
    printf("\nenter the rollno: ");
    scanf("%d",&s[i].rollno);
    printf("enter name: ");
    scanf(" %s",s[i].name);
    for(j=0;j<5;j++){
        printf("\nsubject %d",j+1);
        scanf("%d",&s[i].marks[j]);
        s[i].total=s[i].total+s[i].marks[j];
    }
    s[i].percentage=s[i].total/5.0;
}
for(i=0;i<n;i++)
{
    printf("\nstudent %d details: rollno: %d,name: %s,total marks: %d,percentage: %.2f",i,s[i].rollno,s[i].name,s[i].total,s[i].percentage);

}
int topper=0;
for(i=1;i<n;i++)
{
    if(s[i].total>s[topper].total)
    topper=i;
}
printf("\ntopper: ");
printf("\nrollno. %d, name: %s,total marks: %d",s[topper].rollno,s[topper].name,s[topper].total);
return 0;
}