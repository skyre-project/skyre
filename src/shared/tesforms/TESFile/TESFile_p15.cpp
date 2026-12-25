// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include <stddef.h>
#include "types/TESFile.h"
#include <intrin.h>

// sub_1403416c0  name: TESFile::ReadSwappedUInt16Array  // src: GUESS (confidence: medium) (ReadData call, then 16-bit byteswap when flag at +0x2E9 is set)
bool TESFile::ReadSwappedUInt16Array(void* buffer /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(1403416c0);
    unsigned short* words = (unsigned short*)buffer;  // src: GUESS (medium)
    bool readOk = this->ReadData(buffer, count * 2);  // src: GUESS (medium)
    // Byte-swap flag at +0x2E9 (big-endian data); swap each 16-bit word in place.
    if (((char*)this)[0x2e9] && count) {
        unsigned short* dst = words;  // src: GUESS (medium)
        ptrdiff_t remaining = count;  // src: GUESS (medium)
        do {
            ++dst;
            unsigned short w = *words++;
            dst[-1] = _rotr16(w, 8);
            --remaining;
        } while (remaining);
    }
    return readOk;  // src: GUESS (low)
}
