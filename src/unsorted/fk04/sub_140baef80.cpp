// name: ByteSwapVariableHeaderBlock  // src: GUESS (confidence: low) (swaps byte pairs in 8-byte records and 2-byte table entries, endian-swap pattern with counts from he)
// sub_140baef80: byte-swaps 16-bit fields in a variable-length header/table block
#include <stdint.h>

extern "C" void sub_140baef80(uint8_t* a1) {
    for (int i = 0; i < a1[2]; ++i) {
        uint8_t b0 = a1[i * 8 + 6];
        uint8_t b1 = a1[i * 8 + 7];
        a1[i * 8 + 6] = b1;
        a1[i * 8 + 7] = b0;
    }

    int count = a1[0] + a1[1];
    uint8_t* p = &a1[a1[2] * 8 + 4];
    for (int i = 0; i < count; ++i) {
        uint8_t b1 = p[1];
        uint8_t b0 = p[0];
        p[0] = b1;
        p[1] = b0;
        p += 2;
    }
}
