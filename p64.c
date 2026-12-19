#include <stdio.h>
int main()
{
int arr[20];
int i;
printf("enter the array elements");
for(i=0;i<5;i++)
{
scanf("%d",&arr[i]);
}
printf("the array elements are");
for(i=0;i<5;i++)
{
printf("%d",arr[i]);
}
return 0;
}
