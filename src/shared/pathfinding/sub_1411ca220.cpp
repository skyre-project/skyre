// name: BSTObjectArena<AStarNode<BSNavmeshInfo const *,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount> >,BSTObjectArenaHeapAlloc,512>::Reserve  // src: FO4_PDB (?Reserve@?$BSTObjectArena@V?$AStarNode@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@UBSTObjectArenaHeapAlloc@@$0CAA@@@AEAAPEAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 11.4, 8.5 above the next one)
// sub_1411ca220 -- pool allocator: carve the next 0x38-byte slot from the current 0x7008-byte block; when the block is
// exhausted (or none) take a block from the free list / allocate one, chain it, and bump the block count.
#include "types/Struct_14021fd70.h"

namespace {
// Struct_1411ca220_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ca220_slot {
    unsigned char _pad_0[0x38];
    unsigned char nextElement[0x6FC8];        // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long nextPage;                  // 7000  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ca220_slot) == 0x7008, "Struct_1411ca220_slot layout");
}

namespace {
// Struct_1411ca220_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ca220_pool {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1411ca220_pool) == 0x38, "Struct_1411ca220_pool layout");
}
extern "C" void* DefaultAllocator_Allocate(void*, unsigned long long);  // 140ce3e60
extern "C" long long sub_1411ca220(Struct_14021fd70* pool /* src: GUESS (high) */) {
    long long block;  // src: GUESS (medium) current block, pool[2]
    Struct_1411ca220_slot* slot;  // src: GUESS (medium) slot being handed out
    block = (long long)pool->lastPage;
    if (block == 0 || (slot = (Struct_1411ca220_slot*)pool->nextFreeSlot, (long long)slot == block + 0x7000)) {
        // no current block, or it is exhausted: take one from the free list or allocate
        slot = (Struct_1411ca220_slot*)pool->freePages;
        if (slot == 0) {
            slot = (Struct_1411ca220_slot*)DefaultAllocator_Allocate(pool, 0x7008);  // src: GUESS (low)
        } else {
            *(long long*)&pool->freePages = slot->nextPage;
        }
        slot->nextPage = 0;
        *(long long*)pool->pageTailLink = (long long)slot;
        *(long long*)&pool->pageTailLink = (long long)&slot->nextPage;
        pool->lastPage = slot;
        pool->nextFreeSlot = slot;
        if (pool->firstElement == nullptr) pool->firstElement = slot;
    }
    pool->elementCount += 1;
    pool->nextFreeSlot = &slot->nextElement;
    return (long long)slot;  // src: GUESS (low)
}
