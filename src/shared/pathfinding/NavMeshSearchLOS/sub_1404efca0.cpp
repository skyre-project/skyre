// name: AllocateSufficient<BSFastNavmeshEdgeHandle,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1404efae0 and 1404f0050; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 64, here 74)
#include "bst_array_reserve.h"

extern "C" void sub_1404efca0(bst_array::HeapArray<bst_array::Item<24>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
