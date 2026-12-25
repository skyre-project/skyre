// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <intrin.h>
namespace {
__forceinline void bswap_at(unsigned* p) {
    *p = _byteswap_ulong(*p);
    _ReadWriteBarrier();
}
}

// sub_140321a50  name: TESFile::ReadEndianCorrectedData  // src: GUESS (confidence: medium) (takes TESFile self, byte-swaps 13 dwords around a 0x34-byte read when isBigEndian)
// sub_140321a50: conditional big-endian swap of 13 dwords around sub_1401cdd10 call; returns its bool result.
bool TESFile::ReadEndianCorrectedData(unsigned* buf) {
    SKD_FN(140321a50);
    if (this->isBigEndian && this->actualChunkSize < 0x34u) {
        bswap_at(buf + 0);
        bswap_at(buf + 1);
        bswap_at(buf + 2);
        bswap_at(buf + 3);
        bswap_at(buf + 4);
        bswap_at(buf + 5);
        bswap_at(buf + 6);
        bswap_at(buf + 7);
        bswap_at(buf + 8);
        bswap_at(buf + 9);
        bswap_at(buf + 10);
        bswap_at(buf + 11);
        bswap_at(buf + 12);
    }
    bool readOk = this->ReadData(buf, 0x34u);  // src: GUESS (medium)
    if (this->isBigEndian) {
        bswap_at(buf + 0);
        bswap_at(buf + 1);
        bswap_at(buf + 2);
        bswap_at(buf + 3);
        bswap_at(buf + 4);
        bswap_at(buf + 5);
        bswap_at(buf + 6);
        bswap_at(buf + 7);
        bswap_at(buf + 8);
        bswap_at(buf + 9);
        bswap_at(buf + 10);
        bswap_at(buf + 11);
        bswap_at(buf + 12);
    }
    return readOk;  // src: GUESS (low)
}
