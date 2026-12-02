// #include<stdio.h>
// void swap(int *a,int *b)
// {
//     //int a,b,z;
//     // printf("enter the value of a and b before swapping: ");
//     // scanf("%d %d",&a,&b);
//     // z=a;
//     // a=b;
//     // b=z;
//     // printf("%d %d",a,b);
//     int z=*a;
//     *a=*b;
//     *b=z;
//     printf("\nin swapping function:%d %d",*a,*b);
// }
// int main(void) {
//     int a,b;
//     scanf("%d %d",&a,&b);
//     printf("\nbefore swapping:%d %d",a,b);
//     swap(&a,&b);
//     printf("\nafter swapping:%d %d",a,b);

    
//     return 0;
// }

// #include<stdio.h>
// int main() 
// {
//     void sum();
//     sum();
// }
// void sum() 
// {
//     int x=15,y=35,z=5;
//     printf("x=%d;y=%d;z=%d\n",x,y,z);
//     int sum=x+y+z;
    
//     printf("sum=%d",sum);
// }
// #include<stdio.h>
// int main() 
// {
//     int sum();
//     int c=sum();
//     printf("sum=%d",c);
// }
// int sum() 
// {
//     int x=10,y=20,z=5;
//     printf("x=%d;y=%d;z=%d\n",x,y,z);
//     int sum=x+y+z;
//     return(sum);

// #include <stdio.h>

// void fibonacci(int n) {
//     int a = 0;
//     int b = 1;
//     int next;
//     int i;

//     for (i = 1; i <= n; i++) {
//         printf("%d ", a);

//         next = a + b;
//         a = b;
//         b = next;
    
// }

// int main() {
//     int n;

//     printf("How many numbers do you want? ");
//     scanf("%d", &n);

//     printf("Fibonacci series: ");
//     fibonacci(n);

//     return 0;
// }