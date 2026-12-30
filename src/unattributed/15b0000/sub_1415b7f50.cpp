// name: LZ4_compress_fast_continue  // src: GUESS (confidence: medium) (zeroes 128 KiB window on first call, slides dict past 2 GiB, forwards to a generic compressor)
// LZ4 streaming window update: lazy init, slide/dict bookkeeping, then forward to sub_1415b63c0.
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_1415b7f50_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b7f50_base_2 {
    unsigned char _pad_0[0x20000];
    unsigned char chainTable[0x8];  // 20000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415b7f50_base_2) == 0x20008, "Struct_1415b7f50_base_2 layout");
}

namespace {
// Struct_1415b7f50_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b7f50_base {
    unsigned char _pad_0[0x40000];
    char* windowEnd;                     // 40000  src: GUESS (medium)
    unsigned long long windowBase;        // 40008  src: GUESS (medium)
    char* dictBase;                     // 40010  src: GUESS (medium)
    unsigned char _pad_40018[0x8];
    unsigned int dictLimit;              // 40020  src: GUESS (medium)
    unsigned int lowLimit;              // 40024  src: GUESS (low)
    unsigned int unk40028;              // 40028
    unsigned int compressionLevel;              // 4002C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415b7f50_base) == 0x40030, "Struct_1415b7f50_base layout");
}

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void LZ4_loadDictHC(void*, unsigned long long, unsigned int);  // 1415b8480
extern "C" void LZ4HC_setExternalDict(void*, char*);  // 1415b7c70
extern "C" char* LZ4HC_compress_generic(void*, char*, char*, int, unsigned int, unsigned int, int);  // 1415b63c0

extern "C" char* sub_1415b7f50(Struct_1415b7f50_base* base /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (low) */, int srcLen /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, int param6 /* src: GUESS (low) */) {
    s64 len = srcLen;  // src: GUESS (medium)
    // First call: zero the 128 KiB window and seed the dictionary pointers.
    if (base->windowBase == 0) {
        crt_memset(base, 0, 0x20000);
        crt_memset(((Struct_1415b7f50_base_2*)base)->chainTable, 0xff, 0x20000);
        base->unk40028 = 0x10000;
        *(char**)&base->windowBase = src - 0x10000;
        base->dictBase = src - 0x10000;
        base->windowEnd = src;
        base->dictLimit = 0x10000;
        base->lowLimit = 0x10000;
    }
    unsigned long long windowEnd = (unsigned long long)base->windowEnd;  // src: GUESS (medium)
    unsigned long long windowStart = base->windowBase;  // src: GUESS (medium)
    // Slide: flush the oldest part of the window once it grows past 2 GiB.
    // sub_1415b8480 is LZ4_loadDictHC (known name, comment only).
    if (windowEnd - windowStart > 0x80000000ULL) {
        unsigned long long chunk = windowEnd - base->dictLimit - windowStart;  // src: GUESS (medium)
        if (chunk > 0x10000)
            chunk = 0x10000;
        LZ4_loadDictHC(base, windowEnd - chunk, chunk);
    }
    if (src != base->windowEnd)
        LZ4HC_setExternalDict(base, src);
    unsigned long long dictStart = (unsigned long long)base->dictBase;  // src: GUESS (medium)
    char* end = src + len;  // src: GUESS (medium)
    unsigned margin = base->dictLimit;  // src: GUESS (low)
    unsigned long long limit = dictStart + margin;  // src: GUESS (low)
    // Advance the dictionary start when the new input runs past the current dict region.
    if ((unsigned long long)end > dictStart + base->lowLimit && (unsigned long long)src < limit) {
        if ((unsigned long long)end > limit)
            end = (char*)limit;
        unsigned newDictSize = (unsigned long long)end - dictStart;  // src: GUESS (low)
        if ((unsigned)(margin - newDictSize) < 4)
            newDictSize = base->dictLimit;
        base->lowLimit = newDictSize;
    }
    return LZ4HC_compress_generic(base, src, dst, srcLen, flags, base->compressionLevel, param6);
}
