// name: hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned __int64, hkpPairCollisionFilter::PairFilterPointerMapOperations>::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.872; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned __int64,hkpPairCollisionFilter::PairFilterPointerMapOperations>::clearAndDeallocate(hkMemoryAllocator &))
// sub_140b710c0: release array buffer via allocator vtable (+0x10) and reset header
#include "types/hkMemoryAllocator.h"
#include "types/_hk.h"

extern "C" void BSTHashMap_Clear_71080(void*);  // 140b71080

extern "C" long long sub_140b710c0(clib::hkMapOf* table /* src: GUESS (medium) */, hkMemoryAllocator* alloc /* src: GUESS (medium) */) {
    BSTHashMap_Clear_71080(table);
    if (table->numElems >= 0) {
        alloc->blockFree((void*)table->elem, (unsigned int)(0x18 * (table->hashMod + 1)));
    }
    table->hashMod = -1;
    table->elem = 0;
    table->numElems = 0;
    return 0;
}
