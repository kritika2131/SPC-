#include<stdio.h>
int main() {
    int units,customerid,servicecharge;
    float totalbill,rateperunit,energycharge;
    const float service_charge=75.0;
    printf("enter the customerid: ");
    scanf("%d",&customerid);
    printf("enter the unit : ");
    scanf("%d",&units);
    printf("enter the rateperunit: ");
    scanf("%f",&rateperunit);
    energycharge=units*rateperunit;
    servicecharge=75;
    totalbill=energycharge+servicecharge;
    printf("customerid=%d\n",customerid);
    printf("units=%d\n",units);
    printf("rateperunit=%.2f\n",rateperunit);
    printf("energycharge=%.2f\n",energycharge);
    printf("totalbill=%.2f\n",totalbill);
    
    return 0;
}

