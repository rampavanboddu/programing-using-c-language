#include<stdio.h>
int main()
{
	int i,n,j;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++);
	{
		scanf("%d\n",&a[i]);
	}printf("duplicate elements");
	for(i=0;i<n;i++){
		int rep=0;
		int cnt=0;
		for(j=0;j<n;j++){
			if(j<i&&a[i]==a[j]){
				rep=1;
				break;
			}if(a[i]==a[j]){
				cnt++;
			}
		}if(!rep&&cnt>1){
			printf("%d",a[i]);
		}
	}}
