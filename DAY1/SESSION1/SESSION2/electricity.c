#include<stdio.h>

int main(){
    int units,amount;
    printf("Enter units:");
    scanf("%d",&units);

    if(units<=100)
        amount=100*2;
    else if(units<300)
        amount=(100*2)+(units-100)*4;
    else if(units<500)
        amount=200+(200*4)+(units-300)*6;
    else{
        amount=200+(200*4)+(200*6)+(units-500)*10;
    }
    printf("Amount to be paid: %d",amount);
    return 0;
}