// name: AllocateSufficient<BSFastNavmeshEdgeHandle,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1404efae0 and 1404f0050; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 64, here 74)
// sub_1404efca0: BSTArray grow-if-needed (new count = a2 + size; grow if > capacity, elem size 0x18)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" void sub_1404efca0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned addCount /* src: GUESS (medium) */) {
    try {
        unsigned cap = array->capacity;  // src: GUESS (medium) current allocated capacity
        unsigned req = addCount + array->size;  // src: GUESS (medium) required count after append
        if (req > cap) {
            void* allocInfo[2];  // src: GUESS (low) allocator tag and array pointer passed to grow helper
            allocInfo[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocInfo[1] = array;
            BSTArrayBase_SetAllocSize(&array->size, allocInfo, cap, req, 0x18);
        }
    } catch (...) {
        throw;
    }
}
