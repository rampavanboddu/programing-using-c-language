#include<stdio.h>
int main()
{
	char a[1001];
	printf("enter string");
    scanf("%s",&a);
	int freq[10]={0};
	int i;
	for(i=0;a[i]!='\0';i++){
		if(a[i]>='0' && a[i]<='9')
		   freq[a[i] - '0']++;
	}
	printf("Digit frequency:\n");
	printf("0 1 2 3 4 5 6 7 8 9\n-------------\n");
	for(i=0;i<10;i++)
	{
		printf("%d ",freq[i]);
	}return 0;
}
