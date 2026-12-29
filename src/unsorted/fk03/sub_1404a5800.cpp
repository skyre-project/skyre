// name: ByteSwapWordPair  // src: GUESS (confidence: medium) (byteswaps two 32-bit words at offsets +4 and +8 in place; caller is TESPackage::Load)
// sub_1404a5800: byte-swaps two 32-bit words at +0x4 and +0x8
#include <intrin.h>

extern "C" void sub_1404a5800(unsigned long* target /* src: GUESS (low) */) {
    target[1] = _byteswap_ulong(target[1]);
    target[2] = _byteswap_ulong(target[2]);
}
