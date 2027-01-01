// name: BSTArray<unsigned int,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<unsigned int,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
#include "bst_array.h"

extern "C" bool sub_14048d360(bst_array::HeapArray<bst_array::Item<4>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
