#include<stdio.h>
int main()
{
	int a[3][3],i,j,sum=0;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			scanf("%d",&a[i][j]);
		}
	}for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d\t",a[i][j]);
		}printf("\n");
	}for(i=0;i<3;i++){
	 sum+=a[i][i];
	}printf(" trace of matrix:%d",sum);
	return 0;
}
