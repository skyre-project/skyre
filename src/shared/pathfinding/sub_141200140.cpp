// name: AllocateSufficient<BSFastNavmeshTriHandle,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 1411ff670 and 141200190; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 74)
#include "bst_array_reserve.h"

extern "C" void sub_141200140(bst_array::ScrapArray<bst_array::Item<16>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
