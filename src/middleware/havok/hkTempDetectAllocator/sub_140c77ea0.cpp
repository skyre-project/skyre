// name: hkMapBase<void *, int, hkMapOperations<void *> >::clearAndDeallocate  // src: HAVOK_SDK (between matched neighbours of the same object 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<void *,int,hkMapOperations<void *> >::clearAndDeallocate(hkMemoryAllocator &))
// sub_140c77ea0: call sub_140c77da0, free buffer via allocator vtbl+0x10 if not flagged, reset {ptr,cap,count} and return 0.
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140c77ea0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c77ea0_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c77ea0_p) == 0x10, "Struct_140c77ea0_p layout");
}
extern "C" void BSScatterTable_ClearKeys(void* self);  // 140c77da0

extern "C" long long sub_140c77ea0(Struct_140c77ea0_p* self, hkMemoryAllocator* alloc) {
    Struct_140c77ea0_p* p = self;
    BSScatterTable_ClearKeys(self);
    if (p->unk08 >= 0) {
        unsigned int sz = (p->unk0C + 1) << 4;
        alloc->blockFree(p->unk00, sz);
    }
    p->unk0C = -1;
    p->unk00 = 0;
    p->unk08 = 0;
    return 0;
}
