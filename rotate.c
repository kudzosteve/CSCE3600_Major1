#include "major1.h"
#define NUM_BITS 32   /* 32 bits */

uint32_t rotateRight(uint32_t v, unsigned int r) {
    /* v -> integer value, r -> number of rotations to perform
    Get the remainder of r divided by NUM_BITS to ensure
    that the rotation amount is between 0 and 31 */
    r %= NUM_BITS;

    /* (v >> r) -> Moves v 'r' bits to the right. This operation discards some bits
    (v << (NUM_BITS - r)) -> Get the bits discarded the right shift operation
    Bitwise inclusive OR (|) -> Recombines the bits */
    return (v >> r) | (v << (NUM_BITS - r));
}