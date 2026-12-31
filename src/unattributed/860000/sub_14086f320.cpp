// name: BSTArray<CombatBehaviorThread * __ptr64,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (BSTArray<CombatBehaviorThread * __ptr64,BSTArrayHeapAllocator>::Add, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
#include "bst_array.h"

extern "C" unsigned int sub_14086f320(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
