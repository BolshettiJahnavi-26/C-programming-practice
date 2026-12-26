#include<stdio.h>
int main()
{
  int choice,no1,no2;
  scanf("%d%d%d",&chioce,&no1,&no2);
  switch(choice)
{
  case 1 : printf("addition: %d + %d = %d",no1,no2,no1+no2);
  break;
  case 2 : printf("subtraction:%d - %d = %d"no1,no2 ,no1-no2);
  break;
  case 3 : printf("multiplication: %d*%d = %d",no1 ,no2,no1*no2);
  break ;
  case 4:
  if(no2==0)
{
printf("divisor can't be zero.");
}
  else
  {
  printf("division: %d/%d = %d",no1,no2,no1/no2);
  }
  break;
}
  default :
  printf("invalid choice");
  return 0
    }
  
