#include<stdio.h>
int main()
{
  int n,temp,rem,sum=0;
printf("enter a number :");
scanf("%d",&n);
 temp = n;
while(n>0)
{
rem = n%10;
sum = sum+rem *rem*renm;
n = n/10;
}
if ( temp == sum)
{
printf("%d is amstrong number",n);
}
else
{
printf("%d is not an amstrong number ",n):
}
return 0;
}
