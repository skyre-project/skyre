// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <intrin.h>

// sub_14025e6f0  name: TESFile::ReadUInt16  // src: GUESS (confidence: medium) (wraps ReadData for a 2-byte read, byte-swapping via ROR 8 when isBigEndian is set)
// sub_14025e6f0: conditional ROR-8 byte-swap of a u16 around a call to sub_1401cdd10(this, p, 2).
char TESFile::ReadUInt16_14025e6f0(unsigned short* value /* src: GUESS (medium) */) {
    SKD_FN(14025e6f0);
    char readResult;  // src: GUESS (medium)  // ReadData return value, returned unchanged
    // Swap only for big-endian files whose chunk is under 2 bytes (value is read in file order).
    if (*(unsigned char*)&this->isBigEndian && this->actualChunkSize < 2u)
        *value = _rotr16(*value, 8);
    readResult = this->ReadData(value, 2u);  // src: GUESS (low)
    if (*(unsigned char*)&this->isBigEndian)
        *value = _rotr16(*value, 8);
    return readResult;  // src: GUESS (low)
}
