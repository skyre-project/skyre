// name: ByteSwapPackageHeaderFields  // src: GUESS (confidence: medium) (byteswaps four 32-bit fields in place; sole caller is TESPackage::Load)
// Byte-swaps four 32-bit fields of a structure in place.
#include <intrin.h>

extern "C" void sub_14049ffc0(unsigned long* a1) {
    a1[0] = _byteswap_ulong(a1[0]);
    a1[1] = _byteswap_ulong(a1[1]);
    a1[5] = _byteswap_ulong(a1[5]);
    a1[3] = _byteswap_ulong(a1[3]);
}
