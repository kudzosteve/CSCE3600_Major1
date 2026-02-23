#include "major1.h"
#define NUM_BITS 32     /* 32 bits */

int countLeadingZeros(uint32_t value) {
    int zcount = 0;     /* Counter for the 0's */
	
	/* Most Significant Bit: this is the unsigned number 1 that we shift 31 bits to the left.
	   This allows us to compare bits from left to right, and if the value current bit is 1,
	   MSB & value will return 1. */
    uint32_t msb = 1u << (NUM_BITS - 1);    
    
    /* If the input is 0, simply return 32 */
    if (value == 0) { 
        return 32;
    }

    /* Use a loop to compare the current bit of value with the MSB (with its left most bit set to 1) 
	   with bitwise & operator. If it doesn't return 1, increment the counter, 
	   then shift value 1-bit to the left to compare the next bit. */
    while (!(value & msb)) {
        zcount++;
        value <<= 1;
    }
    
    return zcount;
}