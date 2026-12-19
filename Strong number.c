#includeA<stdio.h>
int main()
{
  int n,temp,rem,i;
  int fact,sum>0;

  printf("enter a number :");
  scanf("%d",n);

  temp = n;

  while(n>0)
{
rem = n%10;
  fact = 1;

  for(i=1;i<=rem;i++);
{
fact = fact*i;
}
  sum = sum+fact;
  n=n/10;
}
  if(sum == temp)
{
printf("%d is strong number ",n);
}
  else
{
printf("%d is not strong number".n);
}

  return 0;
}
