// name: ByteSwapUInt32  // src: GUESS (confidence: medium) (byteswaps a 32-bit value in place via _byteswap_ulong and returns it; caller is TESPackage::Load)
// sub_1404a0930: in-place 32-bit byte swap
#include <intrin.h>

extern "C" unsigned int sub_1404a0930(unsigned int* a1) {
    unsigned int v = _byteswap_ulong(*a1);
    *a1 = v;
    return v;
}
