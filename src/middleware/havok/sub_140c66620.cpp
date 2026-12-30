// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::clearAndDeallocate  // src: FO4_PDB (order: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::clearAndDeallocate; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 82, here 79)
// Calls sub_140c66560 on a1, frees a1's buffer via a2's vtable +0x10 when count>=0, then resets a1 (cap=-1, data=0, count=0).
#include "types/hkContainerHeapAllocator__Allocator.h"

namespace {
// Struct_140c66620_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c66620_p {
    void* entries;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    int hashMod;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c66620_p) == 0x10, "Struct_140c66620_p layout");
}
extern "C" void BSTScatterTable_ClearEntries_66560(void* self);  // 140c66560

extern "C" long long sub_140c66620(Struct_140c66620_p* self, hkContainerHeapAllocator__Allocator* allocator /* src: GUESS (medium) */) {
    Struct_140c66620_p* p = self;
    BSTScatterTable_ClearEntries_66560(self);
    if (p->elementCount >= 0)
        allocator->blockFree(p->entries, (unsigned int)(0x18 * (p->hashMod + 1)));
    p->hashMod = -1;
    p->entries = 0;
    p->elementCount = 0;
    return 0;
}
