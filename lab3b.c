#include <stdio.h>
#include <stdlib.h>
#include <math.h>
void main()
{
float a,b,c,desc,root1,root2,real,img;
printf("enter the values for the three coefficients\n");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("invalid form of quadratic equation\n");
exit(0);
}
desc=(b*b)-(4*a*c);
if(desc>0)
{
printf("real and distinct\n");
root1=((-b)+sqrt(desc))/(2*a);
root2=((-b)-sqrt(desc))/(2*a);
printf("root1 is%.2f\n",root1);
printf("root2 is%.2f\n",root2);
}
else if(desc==0)
{
printf("real and equal\n");
root1=(-b)/(2*a);
printf("roots are%.2f\n",root1);
}
else
{
printf("complex and imaginary\n");
real=((-b)+sqrt(fabs(desc)))/(2*a);
img=((-b)-sqrt(fabs(desc)))/(2*a);
printf("root1 is %.2f+i%.2f\n",real,img);
printf("root2 is %.2f-i%.2f\n",real,img);
}
}


