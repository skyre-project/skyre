// name: SwapEndian16x4  // src: GUESS (confidence: medium) (loop swaps bytes of four consecutive 16-bit values in place, a big-endian/little-endian conversion)
// locals: src: GUESS (confidence: medium) (named from their use)
// Swaps adjacent bytes for 4 consecutive 16-bit elements at the given address.
#include <stdint.h>

extern "C" void sub_140baf090(uint8_t* cursor /* src: GUESS (medium) */) {
    size_t count = 4;
    do {
        uint8_t highByte = cursor[1];
        uint8_t lowByte = cursor[0];
        cursor[0] = highByte;
        cursor[1] = lowByte;
        cursor += 2;
        --count;
    } while (count != 0);
}
