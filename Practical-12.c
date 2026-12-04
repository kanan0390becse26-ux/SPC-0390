#include<stdio.h>
int main(){
int a,b;
int temp;
scanf("%d %d",&a,&b);
printf("Before swap: a=%d\n,b= %d\n",a,b);
temp=a;
a=b;
b=temp;
printf("After swap: a=%d\n,b= %d\n",a,b);
    return 0;
}