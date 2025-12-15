#include<stdio.h>
int main()
{
	int a[5][6],b[5][5],c[5][5];
	int row,col,i,j;
	printf("enter the number of rows(max 5):");
	scanf("%d",&row);
	printf("enter the number of columns(max 5):");
	scanf("%d",&col);
	printf("enter the elements of matrix a\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter the elements of matrix b\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
		    scanf("%d",&b[i][j]);
		}
	}
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
		}
	}
	printf("resultant matrix after addition:\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d\t",c[i][j]);
		}
		printf("\n");
	}
	return 0;
}
