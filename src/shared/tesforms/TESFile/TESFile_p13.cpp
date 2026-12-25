// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/TESFile.h"
#include <intrin.h>
#include <windows.h>
namespace {
__forceinline void swap4(unsigned int* p) {
    p[0] = _byteswap_ulong(p[0]);
    _ReadWriteBarrier();
    p[1] = _byteswap_ulong(p[1]);
    _ReadWriteBarrier();
    p[2] = _byteswap_ulong(p[2]);
    _ReadWriteBarrier();
    p[3] = _byteswap_ulong(p[3]);
    _ReadWriteBarrier();
}
}

// sub_14026a4e0  name: TESFile::ReadSwappedChunk16  // src: GUESS (confidence: medium) (16-byte read with byte-swap when big-endian)
bool TESFile::ReadSwappedChunk16(unsigned int* buf /* src: GUESS (medium) */) {
    SKD_FN(14026a4e0);
    // Small chunks in big-endian files are swapped before the read as well as after.
    if (this->isBigEndian && this->actualChunkSize < 0x10u) {
        swap4(buf);
    }
    bool ok = this->ReadData(buf, 0x10u);  // src: GUESS (medium)
    if (this->isBigEndian) {
        swap4(buf);
    }
    return ok;  // src: GUESS (low)
}

// sub_14026a730  name: TESFile::ReadUInt32Endian  // src: GUESS (confidence: medium) (reads 4 bytes, swaps if big-endian)
char TESFile::ReadUInt32Endian(uint32_t* value /* src: GUESS (medium) */) {
    SKD_FN(14026a730);
    char readResult;  // src: GUESS (medium)
    // big-endian file: swap the value before and after the read
    if (this->isBigEndian && this->actualChunkSize < 4u)
        *value = _byteswap_ulong(*value);
    readResult = this->ReadData(value, 4u);  // src: GUESS (low)
    if (this->isBigEndian)
        *value = _byteswap_ulong(*value);
    return readResult;  // src: GUESS (low)
}

// sub_14026a780  name: TESFile::ReadEndianAwareDwords32  // src: GUESS (confidence: medium) (wraps TESFile::ReadData for 32 bytes, byte-swapping dwords only for big-endian files)
// sub_14026a780: conditional BE<->LE swap of 8 dwords around sub_1401cdd10(a1, a2, 32); returns its bool result.
bool TESFile::ReadEndianAwareDwords32(uint32_t* dwords /* src: GUESS (medium) */) {
    SKD_FN(14026a780);
    // Swap the 8 header dwords only for big-endian files, and only when the chunk is short.
    if (this->isBigEndian) {
        if ((int)this->actualChunkSize < 0x20) {
            dwords[0] = _byteswap_ulong(dwords[0]);
            _ReadWriteBarrier();
            dwords[1] = _byteswap_ulong(dwords[1]);
            _ReadWriteBarrier();
            dwords[2] = _byteswap_ulong(dwords[2]);
            _ReadWriteBarrier();
            dwords[3] = _byteswap_ulong(dwords[3]);
            _ReadWriteBarrier();
            dwords[4] = _byteswap_ulong(dwords[4]);
            _ReadWriteBarrier();
            dwords[5] = _byteswap_ulong(dwords[5]);
            _ReadWriteBarrier();
            dwords[6] = _byteswap_ulong(dwords[6]);
            _ReadWriteBarrier();
            dwords[7] = _byteswap_ulong(dwords[7]);
        }
    }
    bool result = this->ReadData(dwords, 0x20u);  // src: GUESS (low)
    // Swap back after the read so the caller sees the file's byte order.
    if (this->isBigEndian) {
        dwords[0] = _byteswap_ulong(dwords[0]);
        _ReadWriteBarrier();
        dwords[1] = _byteswap_ulong(dwords[1]);
        _ReadWriteBarrier();
        dwords[2] = _byteswap_ulong(dwords[2]);
        _ReadWriteBarrier();
        dwords[3] = _byteswap_ulong(dwords[3]);
        _ReadWriteBarrier();
        dwords[4] = _byteswap_ulong(dwords[4]);
        _ReadWriteBarrier();
        dwords[5] = _byteswap_ulong(dwords[5]);
        _ReadWriteBarrier();
        dwords[6] = _byteswap_ulong(dwords[6]);
        _ReadWriteBarrier();
        dwords[7] = _byteswap_ulong(dwords[7]);
    }
    return result;
}
