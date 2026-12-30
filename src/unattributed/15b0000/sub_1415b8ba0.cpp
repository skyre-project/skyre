// XXH64 hash of (ptr, len, seed) -- sub_1415b8ba0
// name: XXH64  // src: GUESS (confidence: high) (XXH64 prime constants and round structure)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1415b8ba0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b8ba0_p {
    unsigned char _pad_0[0x1];
    unsigned char nextByte[0x3];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nextWord[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415b8ba0_p) == 0x8, "Struct_1415b8ba0_p layout");
}

extern "C" unsigned long long sub_1415b8ba0(unsigned long long* input /* src: GUESS (high) */, size_t len /* src: GUESS (high) */, unsigned long long seed /* src: GUESS (medium) */) {
    Struct_1415b8ba0_p* p = (Struct_1415b8ba0_p*)input;  // src: GUESS (high)
    unsigned long long end = (unsigned long long)input + len;  // src: GUESS (high)
    unsigned long long hash;  // src: GUESS (high)
    if (len < 0x20) {
        hash = seed + 0x27D4EB2F165667C5ULL;
    } else {
        unsigned long long acc0 = seed + 0x60EA27EEADC0B5D6ULL;  // src: GUESS (high)
        unsigned long long acc1 = seed - 0x3D4D51C2D82B14B1ULL;  // src: GUESS (high)
        unsigned long long acc2 = seed + 0x61C8864E7A143579ULL;  // src: GUESS (high)
        do {
            acc0 = 0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * ((unsigned long long*)p)[0] + acc0, 31);
            u64 lane2 = 0xC2B2AE3D27D4EB4FULL * ((unsigned long long*)p)[2] + seed;  // src: GUESS (medium)
            unsigned long long lane1 = _rotl64(0xC2B2AE3D27D4EB4FULL * ((unsigned long long*)p)[1] + acc1, 31);  // src: GUESS (medium)
            unsigned long long lane3 = ((unsigned long long*)p)[3];  // src: GUESS (medium)
            p += 4;
            acc1 = 0x9E3779B185EBCA87ULL * lane1;
            acc2 = 0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * lane3 + acc2, 31);
            seed = 0x9E3779B185EBCA87ULL * _rotl64(lane2, 31);
        } while ((unsigned long long)p <= end - 0x20);
        hash = 0x9E3779B185EBCA87ULL * ((0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * acc2, 31)) ^ (0x9E3779B185EBCA87ULL * ((0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * seed, 31)) ^ (0x9E3779B185EBCA87ULL * ((0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * acc1, 31)) ^ (0x9E3779B185EBCA87ULL * ((0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * acc0, 31)) ^ (_rotl64(acc0, 1) + _rotl64(acc1, 7) + _rotl64(seed, 12) + _rotl64(acc2, 18))) - 0x7A1435883D4D519DULL)) - 0x7A1435883D4D519DULL)) - 0x7A1435883D4D519DULL)) - 0x7A1435883D4D519DULL;
    }
    unsigned long long h = len + hash;  // src: GUESS (medium)
    unsigned long long lastWord = 0;  // src: GUESS (medium)
    unsigned long long* next = (unsigned long long*)p + 1;  // src: GUESS (medium)
    // consume remaining 8-byte words
    for (; (unsigned long long)next <= end;
         h = 0x9E3779B185EBCA87ULL * _rotl64((0x9E3779B185EBCA87ULL * _rotl64(0xC2B2AE3D27D4EB4FULL * lastWord, 31)) ^ h, 27) - 0x7A1435883D4D519DULL) {
        lastWord = *(unsigned long long*)p;
        p = (Struct_1415b8ba0_p*)next++;
    }
    // consume a trailing 4-byte word
    if ((unsigned long long)&p->nextWord <= end) {
        unsigned long long word32 = *(unsigned int*)p;  // src: GUESS (medium)
        p = (Struct_1415b8ba0_p*)p->nextWord;
        h = 0xC2B2AE3D27D4EB4FULL * _rotl64((0x9E3779B185EBCA87ULL * word32) ^ h, 23) + 0x165667B19E3779F9ULL;
    }
    u64 tailIdx = 0;  // src: GUESS (medium)
    u64 tailLen = end - (unsigned long long)p;  // src: GUESS (medium)
    if ((unsigned long long)p > end)
        tailLen = 0;
    // consume remaining single bytes
    if (tailLen) {
        do {
            unsigned long long byte = *(unsigned char*)p;  // src: GUESS (medium)
            p = (Struct_1415b8ba0_p*)p->nextByte;
            ++tailIdx;
            h = 0x9E3779B185EBCA87ULL * _rotl64((0x27D4EB2F165667C5ULL * byte) ^ h, 11);
        } while (tailIdx < tailLen);
    }
    // final avalanche
    u64 mixed = 0x165667B19E3779F9ULL  // src: GUESS (medium)
                * ((0xC2B2AE3D27D4EB4FULL * (h ^ (h >> 33))) ^ ((0xC2B2AE3D27D4EB4FULL * (h ^ (h >> 33))) >> 29));
    return mixed ^ (mixed >> 32);
}
