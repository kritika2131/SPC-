#include<stdio.h>
int main () {
    int qty_notebook,qty_pen;
    float price_notebook,price_pen;
    printf("enter the quantity of notebook:");
    scanf("%d",&qty_notebook);
    printf("enter the price of onr noteboook:");
    scanf("%f",&price_notebook);
    printf("enter the quantity of pen");
    scanf("%f",&qty_pen);
    printf("enter the price of one pen");
    scanf("%f",&price_pen);
    float total = (price_pen*qty_pen)+(price_notebook*qty_notebook);
    printf("\ntotal bill: %f",total);

    return 0;
}