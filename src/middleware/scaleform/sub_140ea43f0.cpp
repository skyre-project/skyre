// name: ExtractBits  // src: GUESS (confidence: high) (reads a bit field at a bit position, optionally sign extended; used for 12-bit touch coordinates)
#include <stdint.h>
#include <intrin.h>

extern "C" unsigned int sub_140ea43f0(const unsigned char* a1, int position /* src: GUESS (medium) */, int a3, bool a4) {
    unsigned int result = 0;
    unsigned int bit = 0;
    int i = 0;

    for (; i < a3; ++i, ++position) {
        bit = (a1[position / 8] >> (position % 8)) & 1;
        result |= bit << i;
    }

    if (a4 && bit) {
        for (; i < 32; ++i) {
            result |= 1u << i;
        }
    }

    return result;
}
