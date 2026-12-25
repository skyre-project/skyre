// NiFixedAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFixedAllocator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFixedAllocator.cpp.
#include "types/NiFixedAllocator.h"
#include <stdint.h>
#include "skd_ints.h"
#include <intrin.h>
namespace {
// Struct_140eb07d0_freeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb07d0_freeList {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140eb07d0_freeList) == 0x10, "Struct_140eb07d0_freeList layout");
}
namespace {
// Struct_140eb07d0_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb07d0_pool {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140eb07d0_pool) == 0x40, "Struct_140eb07d0_pool layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" long long crt_NiExternalAlignedMalloc(long long a1, long long a2);
extern "C" void* crt_NiExternalRealloc(void* p, unsigned long long size);
// 140eacb50: NiExternalRealloc
namespace {
// SlotCell: one byte-slot of a pool block; the first byte chains to the next free slot index; src: SHAPE (class not known)
struct SlotCell {
    unsigned char next;
};
struct PoolEnt {
    char* base;
    unsigned char idx;
    unsigned char cnt;
};
}
namespace {
// Struct_140eb04b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb04b0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140eb04b0_data_el) == 0x10, "Struct_140eb04b0_data_el layout");
}
// Opaque_140eacb50_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eacb50_memory;
// Opaque_140eb04b0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb04b0_src;
namespace {
// Struct_140eb04b0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb04b0_vec {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140eb04b0_vec) == 0x28, "Struct_140eb04b0_vec layout");
}
// sub_140eb0530: if (n > cap) { data = realloc(data, n*16); cap = n; } (16-byte elements, 64-bit fields)
namespace {
// Struct_140eb0530_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb0530_arr {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140eb0530_arr) == 0x28, "Struct_140eb0530_arr layout");
}

// sub_140eb07d0  name: NiFixedAllocator::Allocate  // src: LE_MAP (?Allocate@NiFixedAllocator@@QAEPAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lock-guarded pool slot acquire: returns next free byte slot from block list, growing it as needed.
void* NiFixedAllocator::Allocate() {
    SKD_FN(140eb07d0);
    Struct_140eb07d0_pool* pool /* src: GUESS (medium) */ = (Struct_140eb07d0_pool*)this;
    EnterCriticalSection((long long*)pool + 0x10);
    Struct_140eb07d0_freeList* head = (Struct_140eb07d0_freeList*)pool->unk28;  // src: GUESS (medium)
    SlotCell* result = 0;  // src: GUESS (medium)
    PoolEnt* ent = (PoolEnt*)head;  // src: GUESS (medium)
    if (head && !((PoolEnt*)head)->cnt) {
        pool->unk28 = 0;
        ent = 0;
    }
    PoolEnt* freeList = (PoolEnt*)pool->unk38;  // src: GUESS (medium)
    if (freeList) {
        pool->unk28 = (long long)freeList;
        ent = freeList;
        pool->unk38 = 0;
    }
    if (!ent) {
        u64 count = pool->unk18;  // src: GUESS (medium)
        u64 i = 0;  // src: GUESS (medium)
        ent = 0;
        if (count) {
            ent = (PoolEnt*)pool->unk10;
            while (!ent->cnt) {
                ++i;
                ent = ent + 1;
                if (i >= count) {
                    ent = (PoolEnt*)pool->unk28;
                    goto LABEL_13;
                }
            }
            pool->unk28 = (long long)ent;
        }
    LABEL_13:
        if (!ent) {
            u64 newCount = count + 1;  // src: GUESS (medium)
            if (count + 1 > (unsigned long long)pool->unk20) {
                pool->unk10 = (long long)crt_NiExternalRealloc((void*)pool->unk10, 0x10 * newCount);
                pool->unk20 = newCount;
            }
            unsigned char perBlock = pool->unk08;  // src: GUESS (medium)
            s64 stride = pool->unk00;  // src: GUESS (medium)
            SlotCell* cursor = (SlotCell*)crt_NiExternalAlignedMalloc(pool->unk00 * perBlock, 4);  // src: GUESS (medium)
            unsigned char k = 0;  // src: GUESS (low)
            PoolEnt newEnt;  // src: GUESS (medium)
            newEnt.base = (char*)cursor;
            newEnt.idx = 0;
            newEnt.cnt = perBlock;
            if (perBlock) {
                do {
                    cursor->next = ++k;
                    cursor = (SlotCell*)((char*)cursor + stride);
                } while (k != perBlock);
            }
            s64 oldCount = pool->unk18;  // src: GUESS (medium)
            u64 needed = (unsigned long long)oldCount + 1;  // src: GUESS (medium)
            if (needed > (unsigned long long)pool->unk20) {
                pool->unk10 = (long long)crt_NiExternalRealloc((void*)pool->unk10, 0x10 * needed);
                pool->unk20 = needed;
            }
            *(PoolEnt*)(pool->unk10 + 0x10 * oldCount) = newEnt;
            ++pool->unk18;
            PoolEnt* blocks = (PoolEnt*)pool->unk10;  // src: GUESS (medium)
            s64 offset = 0x10 * pool->unk18 - 0x10;  // src: GUESS (medium)
            pool->unk30 = (long long)blocks;
            ent = (PoolEnt*)((char*)blocks + offset);
            pool->unk28 = (long long)ent;
        }
    }
    unsigned char remaining = ent->cnt;  // src: GUESS (medium)
    if (remaining) {
        result = (SlotCell*)(ent->base + pool->unk00 * (unsigned char)ent->idx);
        ent->idx = result->next;
        ent->cnt = remaining - 1;
    }
    LeaveCriticalSection((long long*)pool + 0x10);
    return result;
}

// sub_140eb04b0  name: NiFixedAllocator::Push_Back  // src: FO4_PDB (order: between 140eb0360 and 140eb0520; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 114, here 104)
void* NiFixedAllocator::Push_Back(void* src__p) {
    SKD_FN(140eb04b0);
    Struct_140eb04b0_vec* self /* src: GUESS (medium) */ = (Struct_140eb04b0_vec*)this;
    const Opaque_140eb04b0_src* src /* src: GUESS (medium) */ = (const Opaque_140eb04b0_src*)src__p;
    Struct_140eb04b0_vec* vec = self;  // src: GUESS (medium)
    unsigned long long oldSize = vec->unk18;  // src: GUESS (medium) (size field, also index of new element)
    unsigned long long newCount = oldSize + 1;  // src: GUESS (medium)
    // grow capacity when the new element does not fit
    if (newCount > vec->unk20) {
        vec->unk10 = ((void* (*)(void*, unsigned long long))crt_NiExternalRealloc)(vec->unk10, newCount << 4);
        vec->unk20 = newCount;
    }
    Opaque_140eacb50_memory* data = (Opaque_140eacb50_memory*)vec->unk10;  // src: GUESS (medium)
    _mm_storeu_ps((float*)((Struct_140eb04b0_data_el*)data)[oldSize].unk00, _mm_loadu_ps((const float*)src));
    ++vec->unk18;
    return data;  // src: GUESS (low)
}

// sub_140eb0530  name: NiFixedAllocator::Reserve  // src: FO4_PDB (order: between 140eb0170 and 140eb0570; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 54)
// sub_140eb0530: if (n > cap) { data = realloc(data, n*16); cap = n; } (16-byte elements, 64-bit fields)
void NiFixedAllocator::Reserve(size_t n) {
    SKD_FN(140eb0530);
    Struct_140eb0530_arr* self = (Struct_140eb0530_arr*)this;
    Struct_140eb0530_arr* arr = self;  // src: GUESS (low) array-like object; +0x10 data, +0x20 capacity
    // Only reallocate when the requested count exceeds the current capacity.
    if (n > arr->unk20) {
        arr->unk10 = crt_NiExternalRealloc(arr->unk10, n * 16);
        arr->unk20 = n;
    }
}
