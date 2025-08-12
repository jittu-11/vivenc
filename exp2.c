#include <stdio.h>

void main()
{
	int arr[5][5];
	int k=1;
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			arr[i][j]=k++;
		}
	}
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}

	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			if(i<j){
			int temp =arr[i][j];
			arr[i][j]=arr[j][i];
			arr[j][i]=temp;}
		}
	}
	printf("output is :\n");
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
}
