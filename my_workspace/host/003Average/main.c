/*
 * main.c
 *
 *  Created on: Dec 17, 2026
 *      Author: merteldem1r
 */

#include <stdio.h>

int main() {
	float n1, n2, n3;

	printf("Enter num 1: ");
	scanf("%f", &n1);

	printf("Enter num 2: ");
	scanf("%f", &n2);

	printf("Enter num 3: ");
	scanf("%f", &n3);

	printf("Average is: %f", (n1 + n2 + n3) / 3);

	printf("\nEnter any key to finish the application \n");

	while (getchar() != '\n');
	getchar();

	return 0;
}
