// name: AllocateSufficient<BSFastNavmeshEdgeLocation,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 1411c1260 and 1411c4350; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 64, here 74)
#include "bst_array_reserve.h"

extern "C" void sub_1411c15a0(bst_array::ScrapArray<bst_array::Item<40>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
