#include<stdo.h>
int main()
{
  int a,b,c;
  scanf("%d%d%d",&a,&b,&c);
  if (a>0 || b>0 || c>0)
{
if(a+b>c || b+c>a || c+a>b)
{
if (a==b==c)
{
printf("equilateral triangle");
}
  else if(a==b && b==c && c==a)
{
printf("isosceles triangle");
}
  else if 
  {
  printf("scalene triangle");
}
}
  else 
{
printf("not a triangle");
}
}
else
{
printf("sides must be positive");
}
  return 0;
}
