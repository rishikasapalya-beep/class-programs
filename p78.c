#include <stdio.h>
#include <string.h>
int main()
{
char str1[50],str2[50];
printf("enter the string in lowercase letters \n");
scanf("%s",str1);
printf("enter the string in uppercase letters  is %s\n",strupr (str1));
printf("enter the string in uppercase letters \n");
scanf("%s",str2);
printf("enter the string in lowercase letters  is %s\n",strupr (str2));
return 0;
}
