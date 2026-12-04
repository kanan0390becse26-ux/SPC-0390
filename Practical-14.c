#include<stdio.h>
int main()
{

float Meters,Centimeters;
float Kilometers;
scanf("%f" , &Kilometers);
Meters = Kilometers * 1000;
Centimeters = Kilometers * 100000;
printf("Distance in Meters = %.2f m\n",Meters);
printf("Distance in Centimeters = %.2f cm\n" , Centimeters );

return 0 ;
}