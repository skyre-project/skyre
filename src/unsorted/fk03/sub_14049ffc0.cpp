// name: ByteSwapPackageHeaderFields  // src: GUESS (confidence: medium) (byteswaps four 32-bit fields in place; sole caller is TESPackage::Load)
// Byte-swaps four 32-bit fields of a structure in place.
#include <intrin.h>

extern "C" void sub_14049ffc0(unsigned long* target /* src: GUESS (low) */) {
    target[0] = _byteswap_ulong(target[0]);
    target[1] = _byteswap_ulong(target[1]);
    target[5] = _byteswap_ulong(target[5]);
    target[3] = _byteswap_ulong(target[3]);
}
