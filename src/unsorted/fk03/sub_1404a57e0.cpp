// name: ByteSwapPairAt4And8  // src: GUESS (confidence: low) (byte-swaps the uint32 fields at offsets +0x4 and +0x8; plain helper called from a load routine)
// Byte-swaps the 32-bit fields at +0x4 and +0x8 of the target object.
#include <intrin.h>

extern "C" void sub_1404a57e0(unsigned int* p) {
    p[1] = _byteswap_ulong(p[1]);
    p[2] = _byteswap_ulong(p[2]);
}
