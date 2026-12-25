// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>

// sub_14028d9b0  name: TESFile::ReadEndianAdjustedHeader  // src: GUESS (confidence: medium) (byte-swaps a 6-byte header when isBigEndian, calls TESFile::ReadData, swaps back)
// sub_14028d9b0: conditional byte-swap of a 6-byte record around sub_1401cdd10(this, rec, 0x18)
char TESFile::ReadEndianAdjustedHeader(uint16_t* record /* src: GUESS (medium) */) {
    SKD_FN(14028d9b0);
    char result;
    // swap the record header only when the file is big-endian and the chunk is short
    if (this->isBigEndian && this->actualChunkSize < 0x18u) {
        *record = _rotr16(*record, 8);
        *((unsigned*)record + 1) = _byteswap_ulong(*((unsigned*)record + 1));
    }
    result = this->ReadData(record, 0x18u);
    // swap back after the read so the caller sees native order
    if (this->isBigEndian) {
        *record = _rotr16(*record, 8);
        *((unsigned*)record + 1) = _byteswap_ulong(*((unsigned*)record + 1));
    }
    return result;
}
