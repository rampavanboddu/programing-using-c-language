#include<stdio.h>
#include<math.h>
int main()
{
	int p,r,t;
	float s,ci;
	printf("enter p,r,t");
	scanf("%d%d%d",&p,&r,&t);
	s=pow((1+r/100),t);
	ci=(p*s)-p;
	printf("%.2f",ci);
	return 0;
}
