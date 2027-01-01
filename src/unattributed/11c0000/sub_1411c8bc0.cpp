// name: AllocateSufficient<BSNavmeshInfo const*,BSScrapArrayAllocator>  // src: FO4_PDB (order: AllocateSufficient<BSNavmeshInfo const * __ptr64,BSScrapArrayAllocator>; bytes alike, several like it, taken in order, callees or strings agree; FO4 size 64, here 74)
#include "bst_array_reserve.h"

extern "C" void sub_1411c8bc0(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
