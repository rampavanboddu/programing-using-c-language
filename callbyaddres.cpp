#include<stdio.h>
void swap(int *a,int *b){
	 int tem;
	 tem=*a;
	 *a=*b;
	 *b=tem;
	 printf("\n in function call :");
	 printf("\n %d %d",*a,*b);
} int main(){
	int x,y;
	scanf("%d%d",&x,&y);
	printf("\n before call :");
	printf("\n %d %d",x,y);
	swap(&x,&y);
	printf("\n after call:");
	printf("\n %d %d",x,y);
}
