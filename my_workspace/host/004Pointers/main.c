/*
 * main.c
 *
 *  Created on: Dec 18, 2026
 *      Author: merteldem1r
 */

/*
 1. Create a char type variable and initialize it to value 100
 2. Print the address of the above variable.
 3. Create a pointer variable and store the address of the above variable
 4. Perform read operation on the pointer variable to fetch 1 byte of data from the pointer
 5. Print the data obtained from the read operation on the pointer.
 6. Perform write operation on the pointer to store the value 65
 7. Print the value of the variable defined in step 1
 */

#include <stdio.h>

long long int g_data = 0xFFFEABCD11112345;

int main() {
	char c = 100;
	printf("address of c: %p\n", &c);

	char *cAdress = &c;
	printf("data of c: %d\n", *cAdress);

	*cAdress = 65;
	printf("new data of c: %d\n", *cAdress);

	// using different pointer data types
	char *cPtr = (char*) &g_data;
	printf("Value at address %p is %x\n", cPtr, *cPtr);

	short *sPtr = (short*) &g_data;
	printf("Value at address %p is %x\n", sPtr, *sPtr);

	int *iPtr = (int*) &g_data;
	printf("Value at address %p is %x\n", iPtr, *iPtr);

	long long *lPtr = (long long*) &g_data;
	printf("Value at address %p is %llx\n", lPtr, *lPtr);

	return 0;
}
