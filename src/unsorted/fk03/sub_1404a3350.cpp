// name: ByteSwapDwordPair  // src: GUESS (confidence: medium) (byte-swaps two adjacent dwords in place; called from TESFaction::Load and TESPackage::Load)
// sub_1404a3350: byte-swaps the two 32-bit dwords at +0x4 and +0x8 of the target object.
#include <intrin.h>

extern "C" void sub_1404a3350(unsigned int* p) {
    p[1] = _byteswap_ulong(p[1]);
    p[2] = _byteswap_ulong(p[2]);
}
