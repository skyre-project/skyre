// BGSPackageFlagOverrides: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageFlagOverrides.h
#include "types/BGSPackageFlagOverrides.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <stdlib.h>
namespace {
}
namespace {
struct Blk {
    unsigned d0;
    unsigned d1;
    unsigned short w0;
    unsigned short w1;
    unsigned char b;
    unsigned char p[3];
};
__forceinline void swapBlk(Blk* v) {
    v->d0 = _byteswap_ulong(v->d0);
    v->d1 = _byteswap_ulong(v->d1);
    v->w0 = _rotr16(v->w0, 8);
    v->w1 = _rotr16(v->w1, 8);
}
}
namespace {
}
namespace {
struct Buf12 {
    unsigned int a;
    unsigned int b;
    unsigned short c;
    unsigned short d;
};
__forceinline void swap12(Buf12* v) {
    volatile Buf12* p = v;
    v->a = _byteswap_ulong(p->a);
    v->b = _byteswap_ulong(p->b);
    v->c = _rotr16(p->c, 8);
    v->d = _rotr16(p->d, 8);
}
}

// sub_14045b8b0  name: BGSPackageFlagOverrides::Load  // src: LE_MAP (?Load@BGSPackageFlagOverrides@@QAEXPAVTESFile@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 2.6 above the next one)
unsigned long long BGSPackageFlagOverrides::Load(TESFile* self) {
    SKD_FN(14045b8b0);
    BGSPackageFlagOverrides* out /* src: GUESS (medium) output buffer for the 13-byte result */ = this;
    Blk blk = {};  // src: GUESS (medium) 16-byte record read from the file
    // Pre-read swap: only for big-endian files and short chunks
    if (*(unsigned char*)&self->isBigEndian && *(int*)&self->actualChunkSize < 0x10) {
        swapBlk(&blk);
    }
    self->ReadData(&blk, 0x10);
    // Post-read swap for big-endian files
    if (*(unsigned char*)&self->isBigEndian) {
        swapBlk(&blk);
    }
    self->NextChunk();
    // Output layout: d0, d1, w0, w1, b (13 bytes)
    out->packageFlagsOverrideToTrue = blk.d0;
    out->packageFlagsOverrideToFalse = blk.d1;
    out->interruptFlagsOverrideToTrue = blk.w0;
    out->interruptFlagsOverrideToFalse = blk.w1;
    out->preferredSpeed = blk.b;
    return blk.b;
}

// sub_14045b990  name: BGSPackageFlagOverrides::Load_DEPRECATED  // src: LE_MAP (?Load_DEPRECATED@BGSPackageFlagOverrides@@QAEXPAVTESFile@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 2.6 above the next one)
__int64 BGSPackageFlagOverrides::Load_DEPRECATED(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14045b990);
    BGSPackageFlagOverrides* outRecord /* src: GUESS (medium) */ = this;
    Buf12 buf;  // src: GUESS (medium)
    buf.a = 0;
    buf.b = 0;
    buf.c = 0;
    buf.d = 0;
    // isBigEndian flag at 0x2E9: swap before and after the read
    if (file->isBigEndian && file->actualChunkSize < 12u) {
        swap12(&buf);
    }
    file->ReadData(&buf, 12u);
    if (file->isBigEndian) {
        swap12(&buf);
    }
    // SeekNextSubrecord
    file->NextChunk();
    outRecord->packageFlagsOverrideToTrue = buf.a;
    outRecord->packageFlagsOverrideToFalse = buf.b;
    outRecord->interruptFlagsOverrideToTrue = buf.c;
    outRecord->interruptFlagsOverrideToFalse = buf.d;
    outRecord->preferredSpeed = 2;
    return buf.d;
}
