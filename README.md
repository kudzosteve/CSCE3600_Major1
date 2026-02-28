# CSCE3600 - Major1 Assignment

A Program written in C that provides some low-level operations. This was a group project for my Systems Programming class.

## Project Structure

```text
CSCE3600_Major1/
├─clz.c
├─endian.c
├─major1.c
├─major1.h
├─makefile
├─parity.c
├─README.md
└─rotate.c
```

## Project Description

- major.h: The overall header file that contains include directives and function prototypes.
- clz.c: This code file contains the function that counts the number of leading zeroes in the 32-bit integer input.
- endian.c: This code file contains the function that performs the endian swap operation of a 32-bit integer input.
- rotate.c: This code file contains the function that will rotate the bits in a 32-bit integer (first input) by the number of specified position (second input).
- parity.c: This code file contains a the function that performs the parity computation of a 32-bit integer.
- major1.c: This is the main program and it does the following:
    1. Display the menu
    2. Read in the user’s response for the menu selection
    3. Prompt for and read an integer operand between 1 and 4294967295, inclusively
    4. If “Rotate Right” is selected, prompt for a second integer between 0 and 31 (inclusively) to obtain the rotate amount
    5. Finally, call the appropriate function for the specified operation, passing the appropriate integer operand(s) as parameter(s) to the function

- makefile: This file contains the compiler and source code information needed to compile the program.
- README.md: Markdown file that describes the overall project.

## How to run the program

1. Run the `make` command to compile the program. This should ouput the executable `major1`.

```bash
$ make
```

2. Enter the below command to run the executable. Follow the on-screen intructions to perform operations.

```bash
$ ./major1
```

3. Run the `make clean` command to delete the program, run the command:

```bash
$ make clean
```
