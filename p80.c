#include<stdio.h>
int sum(int a,int b);
int main()
{
  int a,b,x;
  printf("Enter the two numbers");
  scanf("%d",&a,&b);
  x=sum(a,b);
  printf("The sum is =%d",x);
}
int sum(int a,int b)
{
  int a,b,x;
  x=a+b;
  return x;
}
  
