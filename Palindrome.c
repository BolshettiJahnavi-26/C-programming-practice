#include<stdio.h>
int main()
{
  int n,rem,rem1=0,temp;
scanf("%d",&n);
temp = n;
while(n>0)
{
rem = n%10;
rem1 = rem1*10+rem!
  n=n/10;
}
if(temp == rem1)
{
  printf("%d is palindrome number",n);
}
else
{
printf("%d is not palindrome number",n);
}
return 0;
}
