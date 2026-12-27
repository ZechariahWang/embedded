/*
 * Set, clear, toggle and test a bit.
 *
 * Each function takes a 32-bit value and a bit position (0 is the least
 * significant bit). The first three return the updated value. test_bit
 * returns true if the bit is 1. No other bit may change.
 *
 * position must be 0 to 31.
 *
 * Build and run from the repo root:
 *   clang -std=c11 -Wall -Wextra exercises/bit_ops.c -o build/bit_ops.exe
 *   ./build/bit_ops.exe
 */

// Keeps assert active even in a release build.
#undef NDEBUG
#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

uint32_t set_bit(uint32_t value, uint32_t position)
{
    // TODO
    (void)position;
    return value;
}

uint32_t clear_bit(uint32_t value, uint32_t position)
{
    // TODO
    (void)position;
    return value;
}

uint32_t toggle_bit(uint32_t value, uint32_t position)
{
    // TODO
    (void)position;
    return value;
}

bool test_bit(uint32_t value, uint32_t position)
{
    // TODO
    (void)value;
    (void)position;
    return false;
}

static void check_set_bit(void)
{
    assert(set_bit(0x00000000u, 0) == 0x00000001u);
    assert(set_bit(0x00000000u, 31) == 0x80000000u);
    assert(set_bit(0x00000008u, 3) == 0x00000008u);
    assert(set_bit(0xA5A5A5A5u, 1) == 0xA5A5A5A7u);
}

static void check_clear_bit(void)
{
    assert(clear_bit(0xFFFFFFFFu, 0) == 0xFFFFFFFEu);
    assert(clear_bit(0xFFFFFFFFu, 31) == 0x7FFFFFFFu);
    assert(clear_bit(0x00000000u, 3) == 0x00000000u);
    assert(clear_bit(0xA5A5A5A5u, 2) == 0xA5A5A5A1u);
}

static void check_toggle_bit(void)
{
    assert(toggle_bit(0x00000000u, 0) == 0x00000001u);
    assert(toggle_bit(0x80000000u, 31) == 0x00000000u);
    assert(toggle_bit(0xA5A5A5A5u, 1) == 0xA5A5A5A7u);

    uint32_t toggled_once = toggle_bit(0xA5A5A5A5u, 7);
    uint32_t toggled_twice = toggle_bit(toggled_once, 7);
    assert(toggled_twice == 0xA5A5A5A5u);
}

static void check_test_bit(void)
{
    assert(test_bit(0x00000001u, 0) == true);
    assert(test_bit(0x80000000u, 31) == true);
    assert(test_bit(0xFFFFFFFEu, 0) == false);
    assert(test_bit(0x7FFFFFFFu, 31) == false);
}

int main(void)
{
    check_set_bit();
    printf("set_bit passed\n");

    check_clear_bit();
    printf("clear_bit passed\n");

    check_toggle_bit();
    printf("toggle_bit passed\n");

    check_test_bit();
    printf("test_bit passed\n");

    return 0;
}
