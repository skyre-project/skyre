// name: ByteSwapVariableHeaderBlock  // src: GUESS (confidence: low) (swaps byte pairs in 8-byte records and 2-byte table entries, endian-swap pattern with counts from he)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140baef80: byte-swaps 16-bit fields in a variable-length header/table block
#include <stdint.h>

extern "C" void sub_140baef80(uint8_t* block /* src: GUESS (medium) */) {
    for (int i = 0; i < block[2]; ++i) {
        uint8_t firstByte = block[i * 8 + 6];
        uint8_t secondByte = block[i * 8 + 7];
        block[i * 8 + 6] = secondByte;
        block[i * 8 + 7] = firstByte;
    }

    int count = block[0] + block[1];
    uint8_t* p = &block[block[2] * 8 + 4];
    for (int i = 0; i < count; ++i) {
        uint8_t secondByte = p[1];
        uint8_t firstByte = p[0];
        p[0] = secondByte;
        p[1] = firstByte;
        p += 2;
    }
}
