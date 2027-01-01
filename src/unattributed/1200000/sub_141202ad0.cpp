// name: BSTArray<char,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<char,BSTArrayHeapAllocator>::SetSize, callgraph sim 0.86)
#include "bst_array.h"

extern "C" bool sub_141202ad0(bst_array::HeapArray<bst_array::Item<1>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
