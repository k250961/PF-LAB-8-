#include <stdio.h>

int main (void)
{
	int i,j, r, c, count=0;
	
	

		printf("Enter Rows: ");
		scanf("%d", &r);
		
		printf("Enter Columns: ");
		scanf("%d", &c);
		
		int arr[r][c];
		
		if (r==c)
		{
			int error = 0;
			
			printf("Enter Values: \n");
			
			for (i=0; i<r; i++)
			{
				for (j=0; j<c; j++)
				{
					scanf("%d", &arr[i][j]);
					if (arr[i][j]== 1 && i==j)
					{
						count++;
					}
					if (arr[i][j] != 0 && i!=j)
					{
						error=1;
					} 
				}
			}
			
			printf("Original Matrix: \n");
			for(i=0; i<r; i++)
			{
				for (j=0; j<c; j++)
				{
					printf("%d ", arr[i][j]);
				
				}
				printf("\n");
			}
			
			if (count == r && error==0)
			{
				printf("This is an identity matrix");
			}
			else 
			{
				printf("This is not an identity matrix.");
			}
	
	}			
			
			else{
				printf("Rows and columns must be equal");
			}
}
		
