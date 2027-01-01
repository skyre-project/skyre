// name: BSTArray<unsigned short,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (order: between 140f151d0 and 140f15280; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 139, here 113)
#include "bst_array.h"

extern "C" bool sub_140f15200(bst_array::ScrapArray<bst_array::Item<4>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
