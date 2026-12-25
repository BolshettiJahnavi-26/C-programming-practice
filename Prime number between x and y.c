#include<stdio h>
int main()
{
  in x,y,i,j,is prime;
  scanf("%d%d",&x,&y);
  printf("prime number between %d and %d are \n",x,y);
  for(i=x;i<=y;i++)
{
if (i<2)
  continue;
  is prime = 1;
  for(j=2;j<=i/2;j++)
{
if (i%j==0)
{
is prime = 0;
  break;
}
}
  if(is prime)
    printf("%d",i);
}
  return 0;
}
