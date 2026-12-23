#include<stdio.h>
int main()
{
  int a[10][10],b[10][10],c[10][10];
  int r,c,i,j;
  for(i=r;i<c;i++){
for(j=r;j<c;j++){
scanf("%d",&a[i][j]);
}
  }
  for(i=r;i<c;i++){
for(j=r;j<c;j++){
scanf("%d",&b[i][j]);
}
  }
  for(i=r;i<c;i++){
for(j=r;j<c;j++){
c[i][j] = a[i][j] + b[i][j];
}
  }
  
  for(i=r;i<c;i++){
for(j=r;j<c;j++){
printf("%d",&c[i][j]);
}
  }
  return 0;
}
