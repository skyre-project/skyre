// name: GHeapBitSet2::GetBlockSize  // src: SCALEFORM_SDK (called from a matched function 0.851; declared unsigned __int64 GHeapBitSet2::GetBlockSize(unsigned long const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a64a0: decode a variable-length value from a 2-bit-packed table (Scaleform allocator size-class decode).
#include <intrin.h>
#include <stdint.h>

namespace {
__forceinline unsigned int field2(const unsigned int* t, unsigned long long i) {
    unsigned int sh = (unsigned int)(2 * i) & 0x1E;
    return (t[i >> 4] >> sh) & 3u;
}
}

extern "C" unsigned int sub_1411a64a0(unsigned int* buffer, unsigned long long start) {
    unsigned long long bitOffset = 2 * start;
    unsigned int result = (buffer[start >> 4] >> (unsigned)(bitOffset & 0x1E)) & 3u;
    if (result != 3)
        return result;
    unsigned int secondField = field2(buffer, start + 1);
    if (secondField < 3)
        return secondField + 3;
    unsigned int thirdField = field2(buffer, start + 2);
    if (thirdField == 3)
        return buffer[(bitOffset + 0x25) >> 5];
    unsigned int fourthField = field2(buffer, start + 3);
    unsigned int fifthField = field2(buffer, start + 4);
    return (fifthField | (4u * ((4u * thirdField) | fourthField))) + 6u;
}
