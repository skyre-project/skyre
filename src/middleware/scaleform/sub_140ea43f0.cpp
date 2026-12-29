// name: ExtractBits  // src: GUESS (confidence: high) (reads a bit field at a bit position, optionally sign extended; used for 12-bit touch coordinates)
#include <stdint.h>
#include <intrin.h>

extern "C" unsigned int sub_140ea43f0(const unsigned char* bytes /* src: GUESS (low) */, int position /* src: GUESS (medium) */, int bitCount /* src: GUESS (low) */, bool isSigned /* src: GUESS (low) */) {
    unsigned int result = 0;
    unsigned int bit = 0;
    int i = 0;

    for (; i < bitCount; ++i, ++position) {
        bit = (bytes[position / 8] >> (position % 8)) & 1;
        result |= bit << i;
    }

    if (isSigned && bit) {
        for (; i < 32; ++i) {
            result |= 1u << i;
        }
    }

    return result;
}
