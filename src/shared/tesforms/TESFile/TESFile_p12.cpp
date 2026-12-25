// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <intrin.h>

// sub_140393910  name: TESFile::ReadHeaderTriplet  // src: GUESS (confidence: medium) (reads 12 bytes, byteswaps three dwords when big endian)
char TESFile::ReadHeaderTriplet(unsigned int* dwords /* src: GUESS (medium) */) {
    SKD_FN(140393910);
    char readOk;  // src: GUESS (low)
    // Swap in place before reading only for small chunks in big-endian files.
    if (*(char*)&this->isBigEndian && this->actualChunkSize < 0xCu) {
        dwords[0] = _byteswap_ulong(dwords[0]);
        dwords[1] = _byteswap_ulong(dwords[1]);
        dwords[2] = _byteswap_ulong(dwords[2]);
    }
    readOk = this->ReadData(dwords, 0xCu);  // src: GUESS (low)
    // Restore byte order for the caller.
    if (*(char*)&this->isBigEndian) {
        dwords[0] = _byteswap_ulong(dwords[0]);
        dwords[1] = _byteswap_ulong(dwords[1]);
        dwords[2] = _byteswap_ulong(dwords[2]);
    }
    return readOk;  // src: GUESS (low)
}
