#include <stdio.h>
void main()
{
int P,T,R,Si;
printf("enter the values for principal amount,time,rate of interest\n");
scanf("%d%d%d",&P,&T,&R);
Si=P*T*R/100;
printf("the simple interest is%d",Si);
}
