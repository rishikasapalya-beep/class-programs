#include<stdio.h>
#include<string.h>
void main()
{
char str1[20],str2[20];
int k;
printf("enter string1\n");
scanf("%s",str1);
printf("enter string2\n");
scanf("%s",str2);
k=strcmp(str1,str2);
if(k==0)
printf("strings are same\n");
else
printf("strings are different");
}

