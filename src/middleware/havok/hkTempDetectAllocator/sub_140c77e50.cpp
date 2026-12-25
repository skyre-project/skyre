// name: hkMapBase<int, hkTempDetectAllocator::SizeInfo, hkMapOperations<int> >::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<int,hkTempDetectAllocator::SizeInfo,hkMapOperations<int> >::clearAndDeallocate(hkMemoryAllocator &))
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140c77e50_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c77e50_s {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c77e50_s) == 0x10, "Struct_140c77e50_s layout");
}
extern "C" void BSTHashMap_ClearEntries_77d70(void* self);  // 140c77d70

extern "C" long long sub_140c77e50(Struct_140c77e50_s* self, hkMemoryAllocator* alloc) {
    BSTHashMap_ClearEntries_77d70(self);
    Struct_140c77e50_s* s = self;
    if (s->unk08 >= 0) {
        alloc->blockFree(self->unk00, 0x20 * (s->unk0C + 1));
    }
    s->unk0C = -1;
    self->unk00 = 0;
    s->unk08 = 0;
    return 0;
}
