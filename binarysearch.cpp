#include<stdio.h>
int main()
{
	int a[10],i,l,u,n,s,mid;
	printf("enter size:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}printf("enter search element:");
	 scanf("%d",&s);
	  l=0;
	  u=n-1;
	  while(l<=u){
	  	mid=(l+u)/2;
	  	if(s>a[mid])
	  	l=mid+1;
	  	else if(s<a[mid])
	  	l=mid-1;
	  	else{
	  		printf("%d is found at postion %d\n",s,mid);break;
		  }
	  }if(l>u)
	  printf("%d is not found");
	  return 0;
}
