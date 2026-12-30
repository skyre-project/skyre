// name: hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned __int64, hkpPairCollisionFilter::PairFilterPointerMapOperations>::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.872; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned __int64,hkpPairCollisionFilter::PairFilterPointerMapOperations>::clearAndDeallocate(hkMemoryAllocator &))
// sub_140b710c0: release array buffer via allocator vtable (+0x10) and reset header
#include "types/hkMemoryAllocator.h"

namespace {
// Struct_140b710c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b710c0_a1 {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140b710c0_a1) == 0x10, "Struct_140b710c0_a1 layout");
}
extern "C" void BSTHashMap_Clear_71080(void*);  // 140b71080

extern "C" long long sub_140b710c0(Struct_140b710c0_a1* table /* src: GUESS (medium) */, hkMemoryAllocator* alloc /* src: GUESS (medium) */) {
    BSTHashMap_Clear_71080(table);
    if (table->unk08 >= 0) {
        alloc->blockFree((void*)table->unk00, (unsigned int)(0x18 * (table->unk0C + 1)));
    }
    table->unk0C = -1;
    table->unk00 = 0;
    table->unk08 = 0;
    return 0;
}
