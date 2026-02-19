#include<stdio.h>
int main()
{
   int a[6];
   
   for(int i=0;i<6;i++)
  scanf("%d",&a[i]);
  for(int i=0;i<6;i++)
  if(a[1]%2==0)
  a[i]=a[i]+10;
  else
  a[i]=a[i];
  for(int i=0;i<6;i++)
  printf("%d\t",a[i]);
}