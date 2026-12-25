// name: BC7::Unquantize  // src: GUESS (confidence: high) (moves each channel to the top of its byte and repeats its highest bits below; sub_141040040 calls it for both ends)
// Widens a stored colour to 8 bits a channel. A colour without alpha bits is opaque.
#include "bc_block.h"

using namespace bc;

namespace {
__forceinline uint8_t Widen(uint8_t value, uint8_t bits) {
    const uint8_t high = (uint8_t)(value << (8 - bits));
    return (uint8_t)(high | high >> bits);
}
}

extern "C" Color8* sub_141047710(Color8* full, const Color8* stored, const Color8* precision) {
    for (int i = 0; i < 3; ++i) full->channels[i] = Widen(stored->channels[i], precision->channels[i]);
    full->channels[3] = precision->channels[3] ? Widen(stored->channels[3], precision->channels[3]) : 0xFF;
    return full;
}
