#include<stdio.h>
int main (){
int a,b; // > b
printf("Enter Dividend : ");
scanf("%d",&a);
printf("Enter Divisor : ");
scanf("%d",&b);
// int q =a/b;
// int r = a - b*q;  Divisor*quotient + remainder = Divended.
// printf("The remainder when percentage %d id divided by %d is : %d",a,b,r);

int r = a % b;
printf("The remainder when percentage %d id divided by %d is : %d",a,b,r);

return 0 ;

}