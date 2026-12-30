// name: hkGeometryUtils::Node::Edge::operator=  // src: FO4_PDB (hkGeometryUtils::Node::Edge::operator=, grow rv6 G3)
// Copy-assign for a dynamic array struct (24-byte elements + int array + tail fields); returns dst.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141110980_v13: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141110980_v13 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_141110980_v13_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141110980_v13_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_141110980_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141110980_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141110980_unk08_el) == 0x18, "Struct_141110980_unk08_el layout");
}

namespace {
// Struct_141110980_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110980_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    char* indices;                        // 18  src: GUESS (medium)
    int length;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int unk28;                          // 28
    int unk2C;                          // 2C
    char unk30;                         // 30
    char unk31;                         // 31
    char unk32;                         // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110980_a2) == 0x38, "Struct_141110980_a2 layout");
}

namespace {
// Struct_141110980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110980_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_141110980_unk08_el* entries;   // 08  src: GUESS (medium)
    int entryCount;                          // 10  src: GUESS (medium)
    int entriesCapacity;                          // 14  src: GUESS (medium)
    void* indices;                        // 18  src: GUESS (medium)
    int length;                          // 20  src: GUESS (low)
    int indicesCapacity;                          // 24  src: GUESS (medium)
    int unk28;                          // 28
    int unk2C;                          // 2C
    char unk30;                         // 30
    char unk31;                         // 31
    char unk32;                         // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110980_a1) == 0x38, "Struct_141110980_a1 layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141110980(Struct_141110980_a1* dest /* src: GUESS (medium) */, Struct_141110980_a2* source /* src: GUESS (medium) */) {
    dest->unk00 = source->unk00;
    int srcCount = source->count;
    int copyCount = srcCount;
    if (srcCount > dest->entryCount)
        copyCount = dest->entryCount;
    int dstCap = dest->entriesCapacity & 0x3FFFFFFF;
    if (dstCap < srcCount) {
        int doubleCap = 2 * dstCap;
        int reqCap = srcCount;
        if (srcCount < doubleCap)
            reqCap = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&dest->entries, reqCap, 0x18);
    }
    char* p = (char*)dest->entries;
    if (copyCount > 0) {
        intptr_t off = source->entries - p;
        long long n = copyCount;
        do {
            __m128i x = _mm_loadu_si128((__m128i*)(p + off));
            p += 0x18;
            _mm_storeu_si128((__m128i*)(p - 0x18), x);
            _mm_store_sd((double*)(p - 8), _mm_load_sd((double*)(p + off - 8)));
            --n;
        } while (n);
    }
    char* tailPtr = (char*)(dest->entries)[copyCount].unk00;
    int tailLeft = srcCount - copyCount;
    if (tailLeft > 0) {
        intptr_t off2 = source->entries + 0x18LL * copyCount - tailPtr;
        do {
            if (tailPtr) {
                _mm_storeu_si128((__m128i*)tailPtr, _mm_loadu_si128((__m128i*)(tailPtr + off2)));
                _mm_store_sd((double*)&((Struct_141110980_v13*)tailPtr)->unk10[0], _mm_load_sd((double*)&((Struct_141110980_v13_b*)((char*)tailPtr + off2))->unk10[0]));
            }
            tailPtr += 0x18;
            --tailLeft;
        } while (tailLeft);
    }
    dest->entryCount = srcCount;
    int c24 = dest->indicesCapacity;
    if ((c24 & 0x3FFFFFFF) < source->length) {
        if (c24 >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(dest->indices, (unsigned int)(4 * (c24 & 0x3FFFFFFF)));
        }
        int byteBudget = 4 * source->length;
        dest->indices = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteBudget);
        dest->indicesCapacity = byteBudget / 4;
    }
    int srcLen = source->length;
    dest->length = srcLen;
    int* w = (int*)dest->indices;
    if (srcLen > 0) {
        intptr_t o = source->indices - (char*)w;
        long long k = 0;
        long long lim = srcLen;
        do {
            ++k;
            *w = *(int*)((char*)w + o);
            ++w;
        } while (k < lim);
    }
    dest->unk28 = source->unk28;
    dest->unk2C = source->unk2C;
    dest->unk30 = source->unk30;
    dest->unk31 = source->unk31;
    dest->unk32 = source->unk32;
    return (char*)dest;
}
