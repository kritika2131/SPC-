#include<stdio.h>
int main() {
    int a,b,result;
    char ch;
    printf("enter the first number: ");
    scanf("%d",&a);
    printf("enter the second number: ");
    scanf("%d",&b);
    printf("enter operator: ");
    scanf(" %c", &ch);
    switch(ch) {
        case '+':
        result= a+b;
        break;
        case'-':
        result=a-b;
        break;
        case'*':
        result=a*b;
        break;
        case'/':
        result=a/b;
        break;
        case'%':
        result=a%b;
        break;
        default:
        printf("invalid operator");
    


    };
     printf("result=%d\n",result);







    return 0;
}