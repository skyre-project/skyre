// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +0; on last ref destroys +8 member and frees 0x20-byte block)
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_1409cb040_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb040_refBlock {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb040_refBlock) == 0x10, "Struct_1409cb040_refBlock layout");
}

namespace {
// Struct_1409cb040_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb040_slot {
    void* refBlock;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb040_slot) == 0x8, "Struct_1409cb040_slot layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50

// Refcounted release of *slot (count at +0); on last ref destroy +8 member and free (tail call, size 0x20).
extern "C" void sub_1409cb040(Struct_1409cb040_slot* slot /* src: GUESS (medium) */) {
    Struct_1409cb040_refBlock* refBlock = (Struct_1409cb040_refBlock*)slot->refBlock;  // src: GUESS (medium)
    if (refBlock) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)refBlock, -1);  // src: GUESS (high)
        if (prevCount == 1) {
            // Last reference: destroy the +8 member, then free the block.
            BSTArray_dtor_cac50(&refBlock->entries);
            return operator_delete_sized(refBlock, 0x20);
        }
    }
}
