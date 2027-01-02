// name: hkMapBase<int, hkTempDetectAllocator::SizeInfo, hkMapOperations<int> >::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<int,hkTempDetectAllocator::SizeInfo,hkMapOperations<int> >::clearAndDeallocate(hkMemoryAllocator &))
#include "types/hkMemoryAllocator.h"
#include "types/_hk.h"

extern "C" void BSTHashMap_ClearEntries_77d70(void* self);  // 140c77d70

extern "C" long long sub_140c77e50(clib::hkMapOf* self, hkMemoryAllocator* alloc) {
    BSTHashMap_ClearEntries_77d70(self);
    clib::hkMapOf* s = self;
    if (s->numElems >= 0) {
        alloc->blockFree(self->elem, 0x20 * (s->hashMod + 1));
    }
    s->hashMod = -1;
    self->elem = 0;
    s->numElems = 0;
    return 0;
}
