/*
 * math.c
 *
 *  Created on: Dec 15, 2026
 *      Author: merteldem1r
 */

#include <stdint.h>

uint32_t digitCount(uint32_t num) {
	uint32_t res = 0;

	while (num > 0) {
		++res;
		num /= 10;
	}

	return res;
}
