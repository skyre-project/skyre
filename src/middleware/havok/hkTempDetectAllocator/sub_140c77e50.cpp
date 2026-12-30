// name: hkMapBase<int, hkTempDetectAllocator::SizeInfo, hkMapOperations<int> >::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<int,hkTempDetectAllocator::SizeInfo,hkMapOperations<int> >::clearAndDeallocate(hkMemoryAllocator &))
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140c77e50_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c77e50_s {
    void* entries;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    int hashMod;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c77e50_s) == 0x10, "Struct_140c77e50_s layout");
}
extern "C" void BSTHashMap_ClearEntries_77d70(void* self);  // 140c77d70

extern "C" long long sub_140c77e50(Struct_140c77e50_s* self, hkMemoryAllocator* alloc) {
    BSTHashMap_ClearEntries_77d70(self);
    Struct_140c77e50_s* s = self;
    if (s->elementCount >= 0) {
        alloc->blockFree(self->entries, 0x20 * (s->hashMod + 1));
    }
    s->hashMod = -1;
    self->entries = 0;
    s->elementCount = 0;
    return 0;
}
