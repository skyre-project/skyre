// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <stdlib.h>

// sub_14027d220  name: TESFile::ReadSwapped8  // src: GUESS (confidence: medium) (reads 8 bytes, byte-swaps when the file is big-endian)
char TESFile::ReadSwapped8(unsigned int* buf /* src: GUESS (medium) */) {
    SKD_FN(14027d220);
    char readResult;  // src: GUESS (low)
    // Swap on the way in only for small chunks in a big-endian file
    if (this->isBigEndian && this->actualChunkSize < 8u) {
        *buf = _byteswap_ulong(*buf);
        buf[1] = _byteswap_ulong(buf[1]);
    }
    readResult = this->ReadData(buf, 8u);  // src: GUESS (low)
    // Swap the two 32-bit halves back for big-endian files
    if (this->isBigEndian) {
        *buf = _byteswap_ulong(*buf);
        buf[1] = _byteswap_ulong(buf[1]);
    }
    return readResult;  // src: GUESS (low)
}

// sub_14027d280  name: TESFile::ReadRecordSwapped  // src: GUESS (confidence: medium) (12-byte record read with conditional byte-swap of words 0 and 2)
bool TESFile::ReadRecordSwapped(unsigned int* record /* src: GUESS (medium) */) {
    SKD_FN(14027d280);
    bool readResult;  // src: GUESS (medium)
    // Big-endian files: swap the record in place before the size check and the read.
    if (this->isBigEndian && this->actualChunkSize < 0xcu) {
        *record = _byteswap_ulong(*record);
        record[2] = _byteswap_ulong(record[2]);
    }
    readResult = this->ReadData(record, 0xcu);  // src: GUESS (low)
    // Swap back to big-endian order after the read.
    if (this->isBigEndian) {
        *record = _byteswap_ulong(*record);
        record[2] = _byteswap_ulong(record[2]);
    }
    return readResult;  // src: GUESS (low)
}
