#include<stdio.h>
int fact(int n);
int main()
{
  int n,x;
printf("Enter the numbers");
scanf("%d",&n);
x=fact(n);
printf("The factorial value");
}
int fact(int n)
{
  int x,i,n,fact;
fact=1;
for(i=0;i<n;i++)
{
x=fact*i;
return x;
}
}
