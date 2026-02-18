#include<stdio.h>
#include<stdlib.h>

struct CHAIN
{
	short val;
	struct CHAIN* nextPointer;
	struct CHAIN* previousPointer;
};

int main(void)
{
	
	struct CHAIN* headPointer;
	struct CHAIN* lastPointer;
	struct CHAIN* currentPointer;
	
	struct CHAIN houseNumber[3];

	houseNumber[0].val = 1;
	houseNumber[1].val = 3;
	houseNumber[2].val = 5;
	

	houseNumber[0].nextPointer = houseNumber + 1;
	houseNumber[1].nextPointer = houseNumber + 2;
	houseNumber[2].nextPointer = NULL;
	

	houseNumber[0].previousPointer = NULL;
	houseNumber[1].previousPointer = houseNumber;
	houseNumber[2].previousPointer = houseNumber + 1;
	

	headPointer = houseNumber;
	lastPointer = houseNumber + 2;


	currentPointer = headPointer;
	printf("in ascending order:\n");
	while (currentPointer != NULL)
	{
		
		printf("value is %hd\n", (*currentPointer).val);
		currentPointer = currentPointer->nextPointer;
	}

	currentPointer = lastPointer;
	printf("in descending order:\n");
	while (currentPointer != NULL)
	{
		
		printf("value is %hd\n", (*currentPointer).val);
		currentPointer = currentPointer->previousPointer;
	}
	printf("done!");
}