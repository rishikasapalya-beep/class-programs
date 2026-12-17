#include <stdio.h>
void main()
{
int semester;
printf("enter the semester number:\n");
scanf("%d",&semester);
switch(semester)
{
case 1:
printf("first");
break;
case 2:
printf("second");
break;
case 3:
printf("third");
break;
default:
printf("Invalid Input");
break;
}
}
