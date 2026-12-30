// name: BlockPool::AllocateSlot  // src: GUESS (confidence: medium) (carves 8-byte slots from 0x88 blocks, uses free list, falls back to allocation)
// sub_14021fd70 -- pool allocator: carve the next 8-byte slot from the current 0x88-byte block; when the block is exhausted (or
// none) take a block from the free list / allocate one, chain it, and bump the block count.
#include "types/Struct_14021fd70.h"

namespace {
// Struct_14021fd70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021fd70_cur {
    unsigned char _pad_0[0x8];
    unsigned char items[0x78];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021fd70_cur) == 0x88, "Struct_14021fd70_cur layout");
}

namespace {
// Struct_14021fd70_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021fd70_pool {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14021fd70_pool) == 0x38, "Struct_14021fd70_pool layout");
}
extern "C" void* DefaultAllocator_Allocate(void*, unsigned long long);  // 140ce3e60
extern "C" long long sub_14021fd70(Struct_14021fd70* pool /* src: GUESS (medium) */) {
    long long block = (long long)pool->lastPage;  // src: GUESS (medium) current block
    Struct_14021fd70_cur* cur;  // src: GUESS (medium) slot cursor within the block
    if (block == 0 || (cur = (Struct_14021fd70_cur*)pool->nextFreeSlot, (long long)cur == block + 0x80)) {
        // current block exhausted or none: take one from the free list, else allocate
        cur = (Struct_14021fd70_cur*)pool->freePages;
        if (cur == 0) {
            cur = (Struct_14021fd70_cur*)DefaultAllocator_Allocate(pool, 0x88);
        } else {
            *(long long*)&pool->freePages = cur->next;
        }
        cur->next = 0;
        *(long long*)pool->pageTailLink = (long long)cur;
        *(long long*)&pool->pageTailLink = (long long)&cur->next;
        pool->lastPage = cur;
        pool->nextFreeSlot = cur;
        if (pool->firstElement == nullptr) pool->firstElement = cur;
    }
    pool->elementCount += 1;  // block count
    pool->nextFreeSlot = &cur->items;
    return (long long)cur;
}
