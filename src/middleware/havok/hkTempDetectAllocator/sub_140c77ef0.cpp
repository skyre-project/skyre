// name: hkMapBase<void *, hkTempDetectAllocator::AllocInfo, hkMapOperations<void *> >::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.872; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<void *,hkTempDetectAllocator::AllocInfo,hkMapOperations<void *> >::clearAndDeallocate(hkMemoryAllocator &))
// sub_140c77ef0: call sub_140c77dd0(this); if (+8 >= 0) free +0 via allocator vtbl[0x10] with size 0x18*(+0xc+1); reset +0xc=-1, +0=0, +8=0; return 0.
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140c77ef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
struct Struct_140c77ef0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int capacityAndFlags;                          // 08  src: GUESS (medium)
    int capacity;                          // 0C
};
static_assert(sizeof(Struct_140c77ef0_a1) == 0x10, "Struct_140c77ef0_a1 layout");
}
extern "C" void BSTScatterTable_Clear_77dd0(void* p);  // 140c77dd0

extern "C" long long sub_140c77ef0(Struct_140c77ef0_a1* table /* src: GUESS (high) */, hkMemoryAllocator* allocator /* src: GUESS (high) */) {
    BSTScatterTable_Clear_77dd0(table);
    if (table->capacityAndFlags >= 0) {
        unsigned int n = (unsigned int)(table->capacity) + 1u;
        allocator->blockFree(table->entries, 0x18u * n);
    }
    table->capacity = -1;
    table->entries = 0;
    table->capacityAndFlags = 0;
    return 0;
}
