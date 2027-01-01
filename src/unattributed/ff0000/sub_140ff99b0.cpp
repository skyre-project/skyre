// name: BSTArray<BSCompoundFrustum::FunctionOp,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<BSCompoundFrustum::FunctionOp,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
#include "bst_array.h"

extern "C" bool sub_140ff99b0(bst_array::HeapArray<bst_array::Item<12>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
