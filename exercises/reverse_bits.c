/*
 * Reverse the bits of a byte.
 *
 * Takes an 8-bit value and returns it with the bit order reversed: bit 0
 * swaps with bit 7, bit 1 with bit 6, and so on.
 *
 * Example: 0x12 (0001 0010) becomes 0x48 (0100 1000).
 *
 * Build and run from the repo root:
 *   clang -std=c11 -Wall -Wextra exercises/reverse_bits.c -o build/reverse_bits.exe
 *   ./build/reverse_bits.exe
 */

// Keeps assert active even in a release build.
#undef NDEBUG
#include <assert.h>
#include <stdint.h>
#include <stdio.h>

uint8_t reverse_bits(uint8_t value)
{
    uint8_t res = 0;

    for (int i = 0; i < 8; i++) {
        res = res << 1;
        res = res | (value & 1u);
        value = value >> 1;
    }

    return res;

}

static void check_reverse_bits(void)
{
    assert(reverse_bits(0x00u) == 0x00u);
    assert(reverse_bits(0xFFu) == 0xFFu);
    assert(reverse_bits(0x01u) == 0x80u);
    assert(reverse_bits(0x80u) == 0x01u);
    assert(reverse_bits(0x12u) == 0x48u);
    assert(reverse_bits(0xA5u) == 0xA5u);

    for (uint32_t value = 0; value <= 0xFFu; value++) {
        uint8_t reversed_once = reverse_bits((uint8_t)value);
        uint8_t reversed_twice = reverse_bits(reversed_once);
        assert(reversed_twice == value);
    }
}

int main(void)
{
    check_reverse_bits();
    printf("reverse_bits passed\n");

    return 0;
}
