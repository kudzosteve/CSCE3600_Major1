#include "major1.h"

uint32_t endianSwap(uint32_t num) {
	uint32_t byte0 = num & 0xFF;			/* Extract B0 (LSB) */
	uint32_t byte1 = (num >> 8) & 0xFF;     /* Extract B1*/
	uint32_t byte2 = (num >> 16) & 0xFF;	/* Extract B2 */
	uint32_t byte3 = (num >> 24) & 0xFF;	/* Extract B3 (MSB) */

	/* Recombine the bytes in the swapped positions
	B0 moves to the MSB position, B3 moves to the LSB position,
	and B1 and B2 swap positions
	*/
	uint32_t swapped = (byte0 << 24) | (byte1 << 16) | (byte2 << 8) | byte3;

	return swapped;
}