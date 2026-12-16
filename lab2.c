#include <math.h>
#include <stdio.h>
void main()
{
int x1,x2,y1,y2,dist,answer;
printf("input the value for x1,x2,y1,y2\n");
scanf("%d%d%d%d",&x1,&x2,&y1,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
printf("distance is %d",dist);
answer= sqrt(dist);
printf("answer is %d",answer);
}

