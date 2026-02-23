#include "major1.h"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

/* --------- Input helpers --------- */
static void chomp(char *s) {
    size_t n = strlen(s);
    if (n && s[n-1] == '\n') s[n-1] = '\0';
}

static int getline_safe(char *buf, size_t sz) {
    if (!fgets(buf, (int)sz, stdin)) { clearerr(stdin); return 0; }
    chomp(buf);
    return 1;
}

static int try_parse_long(const char *s, long *out) {
    errno = 0; char *end = NULL;
    long v = strtol(s, &end, 10);
    if (errno || end == s || *end != '\0') return 0;
    *out = v; return 1;
}

static int try_parse_ull(const char *s, unsigned long long *out) {
    errno = 0; char *end = NULL;
    unsigned long long v = strtoull(s, &end, 10);
    if (errno || end == s || *end != '\0') return 0;
    *out = v; return 1;
}

/* --------- Menu + prompts -------- */
static void show_menu(void) {
    puts("\nEnter the menu option for the operation to perform:");
    puts("\t(1) Count Leading Zeroes");
    puts("\t(2) Endian Swap");
    puts("\t(3) Rotate-right");
    puts("\t(4) Parity");
    puts("\t(5) EXIT");
}

static int read_menu_choice(void) {
    char line[128];
    for (;;) {
        printf("--> "); fflush(stdout);
        if (!getline_safe(line, sizeof line)) continue;
        long v;
        if (try_parse_long(line, &v) && v >= 1 && v <= 5) return (int)v;

        puts("\nError: Invalid option. Please try again.");
        puts("\nEnter the menu option for the operation to perform:");
        puts("\t(1) Count Leading Zeroes");
        puts("\t(2) Endian Swap");
        puts("\t(3) Rotate-right");
        puts("\t(4) Parity");
        puts("\t(5) EXIT");
    }
}

static uint32_t read_uint32_operand(void) {
    const unsigned long long MIN = 1ull, MAX = 4294967295ull;
    char line[128];
    for (;;) {
        printf("Enter a 32-bit number (>= 1 and <= 4294967295, inclusively): ");
        fflush(stdout);
        if (!getline_safe(line, sizeof line)) continue;
        unsigned long long v;
        if (try_parse_ull(line, &v) && v >= MIN && v <= MAX) return (uint32_t)v;
        /* re-prompt silently per spec */
    }
}

static unsigned read_rotate_amount(void) {
    const unsigned MIN = 0u, MAX = 31u;
    char line[128];
    for (;;) {
        printf("\nEnter the number of positions to rotate-right the input (between 0 and 31, inclusively): ");
        fflush(stdout);
        if (!getline_safe(line, sizeof line)) continue;
        unsigned long long v;
        if (try_parse_ull(line, &v) && v >= MIN && v <= MAX) return (unsigned)v;
        /* re-prompt silently */
    }
}

/* --------- main --------- */
int main(void) {
    for (;;) {
        show_menu();
        int choice = read_menu_choice();

        if (choice == 5) {
            puts("\nProgram terminating. Goodbye...");
            break;
        }

        uint32_t n; unsigned int k;
        switch (choice) {
            case 1: /* Count Leading Zeroes */
                n = read_uint32_operand();
                printf("The number of leading zeroes in %u is %d\n", n, countLeadingZeros(n));
                break;
            case 2: /* Endian Swap */
                n = read_uint32_operand();
                printf("Endian swap of %u gives %u\n", n, endianSwap(n));
                break;
            case 3: /* Rotate-right */
                n = read_uint32_operand();
                k = read_rotate_amount();
                printf("\n%u rotated by %u position gives: %u\n", n, k, rotateRight(n, k));
                break;
            case 4: /* Parity */
                n = read_uint32_operand();
                printf("\nParity of %u is %d\n", n, parity(n));
                break;
            default:
                /* not reachable */
                break;
        }
    }
    return 0;
}