// #include<stdio.h>
// int main() {
    // int n;
    // printf("enter the number: ");
    // scanf("%d",&n);
    // for(int i=0;i<=10;i++)
    // {
    //     printf("%d x %d = %d\n",n,i, n*i);
    // }
//     #include <stdio.h>

// int main() {
//     int n, i = 1, count = 0;

//     scanf("%d", &n);

//     while (i <= n) {
//         if (i % 2 == 0) {
//             count++;
//         }
//         i++;
//     }

//     printf("%d", count);

//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//     int num, rev = 0, d;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     while(num > 0)
//     {
//         d = num % 10;
//         rev = rev * 10 + d;
//         num = num / 10;
//     }

//     printf("Reverse = %d", rev);

//     return 0;
// }
// #include <stdio.h>

// int main()
// {
//     int num, d, sum = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     while(num > 0)
//     {
//         d = num % 10;
//         sum = sum + d;
//         num = num / 10;
//     }

//     printf("Sum = %d", sum);

//     return 0;
// }
// #include <stdio.h>

// int main()
// {
// int num;

// do
// {
//     scanf("%d", &num);

//     if (num != 0)
//     {
//         printf("%d\n", num);
//     }

// } while (num != 0);

// return 0;

// }
// #include <stdio.h>

// int main()
// {
//     int num, original, d, rev = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     original = num;

//     while(num > 0)
//     {
//         d = num % 10;
//         rev = rev * 10 + d;
//         num = num / 10;
//     }

//     if(original == rev)
//     {
//         printf("Palindrome");
//     }
//     else
//     {
//         printf("Not Palindrome");
//     }

//     return 0;
// }
