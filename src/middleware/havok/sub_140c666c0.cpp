// name: hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::clearAndDeallocate  // src: FO4_PDB (order: hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle> >::clearAndDeallocate; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 82, here 79)
// sub_140c666c0: array teardown; calls sub_140c665c0, frees buffer via a2->vfunc[+0x10] if count >= 0, resets fields.
#include "types/hkContainerHeapAllocator__Allocator.h"

namespace {
// Struct_140c666c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_140c666c0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int good;                 // 0C
};
static_assert(sizeof(Struct_140c666c0_a1) == 0x10, "Struct_140c666c0_a1 layout");
}
extern "C" void BSTHashMap_Clear_665c0(void*);  // 140c665c0

extern "C" long long sub_140c666c0(Struct_140c666c0_a1* a1, hkContainerHeapAllocator__Allocator* a2) {
    BSTHashMap_Clear_665c0(a1);
    if (a1->unk08 >= 0)
        a2->blockFree(a1->unk00, (unsigned int)(0x28 * (a1->good + 1)));
    a1->good = -1;
    a1->unk00 = 0;
    a1->unk08 = 0;
    return 0;
}
