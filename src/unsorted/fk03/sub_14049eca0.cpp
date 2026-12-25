// name: SwapEndianVec3  // src: GUESS (confidence: medium) (byte-swaps three consecutive dwords in place; likely a 12-byte vector; called from TESPackage::Load)
// sub_14049eca0: byte-swaps three consecutive 32-bit dwords in place
#include <intrin.h>

extern "C" void sub_14049eca0(unsigned long* a1) {
    a1[0] = _byteswap_ulong(a1[0]);
    a1[1] = _byteswap_ulong(a1[1]);
    a1[2] = _byteswap_ulong(a1[2]);
}
