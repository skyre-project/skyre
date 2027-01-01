// name: BSTArray<BSPathingLOSGridCell*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSPathingLOSGridCell * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 138, here 113)
#include "bst_array.h"

extern "C" bool sub_141202b50(bst_array::HeapArray<void*>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
