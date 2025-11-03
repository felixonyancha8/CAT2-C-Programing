/*
NAME: Felix Onyancha Moinde
REG NO: PA106/G/28821/25
DESCRIPTION: C-program on Arrays
*/

#include <stdio.h>
/*an array a collection of elements of same data type
 stored at contiguoug memory locations*/
int main()
{
	int x,y, scores[2][4]={
	{65,92,84,72},
	{35,70,59,67}};
	
	for(x = 0;x < 2;x++){
		for(y = 0;y < 4;y++){
			printf("%d\t", scores[x][y]);
		}
		printf("\n");
	}
	return 0;
}