// name: BSTArray<ActiveEffect*,BSScrapArrayAllocator>::Add  // src: FO4_PDB (order: BSTArray<ActiveEffect * __ptr64,BSScrapArrayAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 94, here 99)
#include "bst_array.h"

extern "C" unsigned int sub_1405d4a60(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
