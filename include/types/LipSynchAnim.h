// LipSynchAnim -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/LipSynchAnim.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSIStream;  // classhdr: method type
struct LipSynchAnim {
    static SKD_METHOD char* LoadFromStream(BSIStream* self); // sub_1402431c0
    SKD_METHOD unsigned* Construct_140242e90(unsigned rowCount /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */, unsigned colCount /* src: GUESS (medium) */, char hasSecond /* src: GUESS (medium) */); // sub_140242e90
    static SKD_METHOD long long LoadFromFile(long long openArg /* src: GUESS (low) */); // sub_140243170
    static SKD_METHOD bool Decompress(char* stream /* src: GUESS (low) */, char* out /* src: GUESS (medium) */, int remaining /* src: GUESS (medium) */); // sub_140244430
    __declspec(noinline) void Compress(void* ctx__p, long long extra /* src: GUESS (low) */); // sub_1402447f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    uint64_t unk10;                          // 10
    uint64_t unk18;                          // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint64_t unk38;                          // 38
    unsigned char _pad_40[0x80];
    uint32_t nextQueueIndex;                 // C0  // src: GUESS (confidence: medium) (advanced modulo 8 to pick which of the eight slots to drain)
};
static_assert(offsetof(LipSynchAnim, nextQueueIndex) == 0xC0, "LipSynchAnim layout");
