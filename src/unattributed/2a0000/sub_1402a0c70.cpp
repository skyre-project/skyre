// name: BSTArray<SETTING_VALUE,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: between 1402a0c20 and 1402a0e50; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
#include "bst_array.h"

extern "C" bool sub_1402a0c70(bst_array::HeapArray<bst_array::Item<4>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
