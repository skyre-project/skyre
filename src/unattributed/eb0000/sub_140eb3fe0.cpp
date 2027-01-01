// name: AllocateSufficient<BSFixedString,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 140eb3e80 and 140eb4380; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 74)
#include "bst_array_reserve.h"

extern "C" void sub_140eb3fe0(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
