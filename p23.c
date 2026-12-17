#include <stdio.h>
void main()
{
int n_10,n_20,n_50,n_100,total_amt;
printf("input the values of n_10,n_20,n_50,n_100");
scanf("%d%d%d%d",&n_10,&n_20,&n_50,&n_100);
total_amt=(n_10*10)+(n_20*20)+(n_50*50)+(n_100*100);
printf("the total amount is %d",total_amt);
}
