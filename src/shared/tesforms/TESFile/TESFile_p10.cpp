// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>

// sub_14029bee0  name: TESFile::ReadSwappedRecords  // src: GUESS (confidence: medium) (calls TESFile::ReadData for 12*n bytes, then byteswaps two dwords per record when the file's flag at)
// sub_14029bee0: calls sub_1401cdd10(this, buf, 12*n); if this->flag2E9 && n, bswap dwords 0,1 of each 12-byte record.
bool TESFile::ReadSwappedRecords(unsigned int* buf /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(14029bee0);
    unsigned int* cursor = buf;  // src: GUESS (medium) (walks the 12-byte records)
    bool result = this->ReadData(buf, 0xC * count);  // src: GUESS (medium) (ReadData return value)
    // Byte-swap flag at +0x2E9 is set only for big-endian-swapped files.
    if (*((char*)&this->isBigEndian) && count) {
        size_t remaining = count;  // src: GUESS (medium) (record countdown)
        do {
            unsigned int value = *cursor;  // src: GUESS (medium) (first dword of the record)
            cursor += 3;
            cursor[-3] = _byteswap_ulong(value);
            cursor[-2] = _byteswap_ulong(cursor[-2]);
            --remaining;
        } while (remaining);
    }
    return result;
}
