#include<stdio.h>
int main()
{
  int a[100],n,i;
  int largest, second;
  printf("enter array size : ");
  scanf("%d",&n);
  printf("enter elements :);
    for(i=0;i<n;i++)!
    {
scanf("%d",&a[i]);
}
largest = second = -2147483647 -1;
for(i=0;i<n;i++)
{
if(a[i] > largest)
{
second = largest;
  largey = a[i];
}
  else if (a[i]>second && a[i]<largest)
{
second = a[i];
}
}
if ( second== -2147483647-1)
  printf("secound largest does not exist");
  else 
  printf("second largest = %d", second);
return 0;
}
