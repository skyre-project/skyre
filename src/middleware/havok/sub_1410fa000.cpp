// name: hkgpPooledList::allocPool_1410fa000  // src: GUESS (confidence: medium) (allocates a block of 32 nodes, links them into a free list and puts the block at the head of the pool list)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0xA20-byte node, builds 32-entry free list, pushes node onto *head.
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410fa000_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fa000_v6 {
    unsigned char _pad_0[0xA08];
    char* prevPool;  // A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fa000_v6) == 0xA10, "Struct_1410fa000_v6 layout");
}

namespace {
// Struct_1410fa000_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410fa000_r8 {
    unsigned char _pad_0[0x9B0];
    unsigned char lastElement;  // 9B0  src: GUESS (low)
    unsigned char _pad_9B1[0x4F];
    void* freeList;                       // A00  src: GUESS (medium)
    void* prevPool;                       // A08  src: GUESS (medium)
    void* nextPool;                       // A10  src: GUESS (medium)
    int usedCount;                         // A18  src: GUESS (medium)
    unsigned char _pad_A1C[0x4];
};
static_assert(sizeof(Struct_1410fa000_r8) == 0xA20, "Struct_1410fa000_r8 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_1410fa000(__int64* poolHead /* src: GUESS (medium) */) {
    void* unkA00 = 0;
    Struct_1410fa000_r8* r8 = (Struct_1410fa000_r8*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0xa20);
    void** unk9B0 = (void**)&r8->lastElement;
    int remaining = 0x1f;
    do {
        *unk9B0 = unkA00;
        unkA00 = unk9B0;
        unk9B0 = (void**)((char*)unk9B0 - 0x50);
        --remaining;
    } while (remaining >= 0);
    r8->usedCount = 0;
    r8->freeList = unkA00;
    r8->prevPool = 0;
    *(long long*)&r8->nextPool = *poolHead;
    *poolHead = (__int64)r8;
    Struct_1410fa000_v6* unkA10 = (Struct_1410fa000_v6*)r8->nextPool;
    if (unkA10)
        unkA10->prevPool = (char*)r8;
    return (__int64)r8;
}
