#include<stdio.h>
int main()
{
int balance,amount,Remaining;
printf("Enter balance:\n");
printf("Enter amount:\n");
scanf("%d %d",&balance,&amount);
(amount %100==0 && balance>=amount)?
printf("Transaction Sucessfull"):printf("Transation Failed");
Remaining=balance-amount;
printf("Remaining %d",Remaining);
    return 0;
}