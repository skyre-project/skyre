// name: PackBitField  // src: GUESS (confidence: high) (the counterpart of sub_140c698c0)
// Packs flags eight to a byte, the first one in the lowest bit. The array is filled up with zeros for that and gets its size back.
#include "havok_bit_flags.h"
#include "global_names.h"  // global names

extern "C" void sub_140c6ce10(clib::hkArrayOf<unsigned char>* flags, unsigned char* packed) {
    const int numFlags = flags->size;
    const int numRounded = havok::RoundUpToByte(numFlags);
    havok::Reserve(*flags, hkContainerTempAllocator_s_alloc, numRounded);
    for (int i = flags->size; i < numRounded; ++i) flags->items[i] = 0;
    flags->size = numRounded;

    for (int first = 0; first < flags->size; first += havok::kFlagsPerByte) {
        int byte = 0;
        for (int bit = havok::kFlagsPerByte - 1; bit >= 0; --bit) byte = 2 * byte | flags->items[first + bit];
        *packed++ = (unsigned char)byte;
    }
    havok::Reserve(*flags, hkContainerTempAllocator_s_alloc, numFlags);
    flags->size = numFlags;
}
