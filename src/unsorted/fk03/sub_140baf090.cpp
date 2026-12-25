// name: SwapEndian16x4  // src: GUESS (confidence: medium) (loop swaps bytes of four consecutive 16-bit values in place, a big-endian/little-endian conversion)
// Swaps adjacent bytes for 4 consecutive 16-bit elements at the given address.
#include <stdint.h>

extern "C" void sub_140baf090(uint8_t* a1) {
    size_t count = 4;
    do {
        uint8_t b1 = a1[1];
        uint8_t b0 = a1[0];
        a1[0] = b1;
        a1[1] = b0;
        a1 += 2;
        --count;
    } while (count != 0);
}
