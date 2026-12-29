// name: SwapEndianVec3  // src: GUESS (confidence: medium) (byte-swaps three consecutive dwords in place; likely a 12-byte vector; called from TESPackage::Load)
// sub_14049eca0: byte-swaps three consecutive 32-bit dwords in place
#include <intrin.h>

extern "C" void sub_14049eca0(unsigned long* vector /* src: GUESS (medium) */) {
    vector[0] = _byteswap_ulong(vector[0]);
    vector[1] = _byteswap_ulong(vector[1]);
    vector[2] = _byteswap_ulong(vector[2]);
}
