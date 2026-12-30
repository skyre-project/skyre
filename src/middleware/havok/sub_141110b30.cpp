// name: hkGeometryUtils::Node::Edge::Edge  // src: FO4_PDB (hkGeometryUtils::Node::Edge::Edge, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141110b30: deep-copy container a2 into a1 (24-byte element array + int array), growing via allocator vtable; returns a1.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141110b30_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141110b30_cursor {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_141110b30_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141110b30_v14 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141110b30_v14) == 0x18, "Struct_141110b30_v14 layout");
}

namespace {
// Struct_141110b30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110b30_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long entries;                    // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (low)
    int entriesCapacity;                          // 14  src: GUESS (medium)
    void* indices;                        // 18  src: GUESS (medium)
    int indexCount;                          // 20  src: GUESS (medium)
    int indicesCapacity;                          // 24  src: GUESS (medium)
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char unk30;                // 30
    unsigned char unk31;                // 31
    unsigned char unk32;                // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110b30_a1) == 0x38, "Struct_141110b30_a1 layout");
}

namespace {
// Struct_141110b30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110b30_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long entries;                    // 08  src: GUESS (medium)
    int entryCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long indices;                    // 18  src: GUESS (medium)
    int indexCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char unk30;                // 30
    unsigned char unk31;                // 31
    unsigned char unk32;                // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110b30_a2) == 0x38, "Struct_141110b30_a2 layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141110b30(Struct_141110b30_a1* self, Struct_141110b30_a2* src /* src: GUESS (medium) */) {
    Struct_141110b30_a1* edge = self;
    Struct_141110b30_a2* copy = src;
    long long index = 0;
    edge->entriesCapacity = 0x80000000;
    edge->entries = 0;
    edge->count = 0;
    edge->indices = 0;
    edge->indexCount = 0;
    edge->indicesCapacity = 0x80000000;
    edge->unk00 = copy->unk00;
    int unk10 = copy->entryCount;
    int copiedCount = unk10;
    if (unk10 > edge->count)
        copiedCount = edge->count;
    int capacity = edge->entriesCapacity & 0x3FFFFFFF;
    if (capacity < unk10) {
        int doubledCapacity = 2 * capacity;
        int reqCap = unk10;
        if (unk10 < doubledCapacity)
            reqCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&edge->entries, reqCap, 0x18);
    }
    long long unk08 = edge->entries;
    if (copiedCount > 0) {
        long long sourceOffset = copy->entries - unk08;
        long long entriesLeft = copiedCount;
        do {
            __m128i entryVec = _mm_loadu_si128((__m128i*)(sourceOffset + unk08));
            unk08 += 0x18;
            _mm_storeu_si128((__m128i*)(unk08 - 0x18), entryVec);
            *(long long*)(unk08 - 0x8) = *(long long*)(sourceOffset + unk08 - 0x8);
            --entriesLeft;
        } while (entriesLeft);
    }
    Struct_141110b30_v14* cursor = &((Struct_141110b30_v14*)edge->entries)[copiedCount];
    int remaining = unk10 - copiedCount;
    if (remaining > 0) {
        long long tailOffset = 0x18LL * copiedCount + copy->entries - (long long)cursor;
        do {
            if (cursor) {
                _mm_storeu_si128((__m128i*)cursor, _mm_loadu_si128((__m128i*)(tailOffset + (long long)cursor)));
                cursor->unk10 = ((Struct_141110b30_cursor*)((char*)cursor + tailOffset))->unk10;
            }
            ++cursor;
            --remaining;
        } while (remaining);
    }
    edge->count = unk10;
    unsigned eax = edge->indicesCapacity;
    if ((int)(eax & 0x3FFFFFFF) < copy->indexCount) {
        if ((int)eax >= 0)
            ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, edge->indices, 4 * (eax & 0x3FFFFFFF));
        int requestedBytes = 4 * copy->indexCount;
        edge->indices = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&requestedBytes);
        edge->indicesCapacity = requestedBytes / 4;
    }
    int* unk18 = (int*)edge->indices;
    long long unk20 = copy->indexCount;
    edge->indexCount = unk20;
    if ((int)unk20 > 0) {
        long long indexOffset = copy->indices - (long long)unk18;
        do {
            ++index;
            *unk18 = *(int*)((char*)unk18 + indexOffset);
            ++unk18;
        } while (index < unk20);
    }
    edge->unk28 = copy->unk28;
    edge->unk2C = copy->unk2C;
    edge->unk30 = copy->unk30;
    edge->unk31 = copy->unk31;
    edge->unk32 = copy->unk32;
    return edge;
}
