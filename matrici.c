#include <stdio.h>
int main()
{
	int matrice[3][3], i, j;
	for (i=0;i<3;i++)
	{
		for (j=0;j<3;j++)
		{
			printf("Elemento[%d][%d]: ", i, j);
			scanf("%d", &matrice[i][j]);
		}
	}
	printf("La matrice e \n");
	for (i=0;i<3;i++)
	{
		for (j=0;j<3;j++)
		{
			printf("%d ", matrice[i][j]);
		}
		printf("\n");
	}
}
