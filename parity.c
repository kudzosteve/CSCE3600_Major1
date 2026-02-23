#include "major1.h"         //Include the header file for function prototype

// Function to compute the parity of an unsigned integer
int parity(unsigned int x){
    int result = 0;         //Initialize result to 0
    while(x){               //Loop until all bits are processed
        result ^= (x & 1);  //XOR the least significant bit with result
        x >>= 1;            //Right shift x to process the next bit
    }
    return result;          //Return 1 if odd number of 1s, else return 0
}