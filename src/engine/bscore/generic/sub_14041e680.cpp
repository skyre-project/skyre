// name: BSTArray<FollowerDist,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: between 14041dce0 and 14041e7f0; bytes alike, no other candidate close, callees or strings agree; FO4 size 139, here 113)
#include "bst_array.h"

extern "C" bool sub_14041e680(bst_array::ScrapArray<bst_array::Item<24>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
