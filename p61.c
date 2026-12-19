#include<stdio.h>
#include<string.h>
int main()
{
char str1[30];
printf("enter string1\n");
scanf("%s",str1);
reverseString(str1);
printf("the reversed string is %s\n",str1);
return 0;
}
