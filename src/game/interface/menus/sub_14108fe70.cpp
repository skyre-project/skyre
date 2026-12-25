// name: SwapTransformBytes  // src: GUESS (confidence: medium) (callers pass hkTransformf-sized blocks and the comment on the other declaration says it swaps the bytes of its numbers)
// sub_14108fe70: byte-swaps the 16 32-bit words of a 64-byte block in place (the four words at +0x30 first, then the twelve at +0x00) and returns the block pointer.

#include <intrin.h>

extern "C" unsigned int* sub_14108fe70(unsigned int* words /* src: GUESS (high) */) {
    for (int i = 12; i < 16; ++i)
        words[i] = _byteswap_ulong(words[i]);
    for (int i = 0; i < 12; ++i)
        words[i] = _byteswap_ulong(words[i]);
    return words;
}
