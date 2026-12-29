/*
 * Count the set bits.
 *
 * Takes a 32-bit value and returns how many of its bits are 1.
 *
 * Build and run from the repo root:
 *   clang -std=c11 -Wall -Wextra exercises/count_set_bits.c -o build/count_set_bits.exe
 *   ./build/count_set_bits.exe
 */

// Keeps assert active even in a release build.
#undef NDEBUG
#include <assert.h>
#include <stdint.h>
#include <stdio.h>

uint32_t count_set_bits(uint32_t value)
{
    uint32_t count = 0;

    while (value != 0) {
        uint32_t and = value & 1u;
        count += and;
        value = value >> 1;
    }

    return count;
}

static void check_count_set_bits(void)
{
    assert(count_set_bits(0x00000000u) == 0);
    assert(count_set_bits(0x00000001u) == 1);
    assert(count_set_bits(0x80000000u) == 1);
    assert(count_set_bits(0xFFFFFFFFu) == 32);
    assert(count_set_bits(0xA5A5A5A5u) == 16);
}

int main(void)
{
    check_count_set_bits();
    printf("count_set_bits passed\n");

    return 0;
}
