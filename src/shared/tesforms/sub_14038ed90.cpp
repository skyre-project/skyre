// name: BSTArray<BGSEntryPointFunctionDataActivateChoice*,BSTSmallArrayHeapAllocator<32>>::Add  // src: FO4_PDB (order: BSTArray<BGSEntryPointFunctionDataActivateChoice * __ptr64,BSTSmallArrayHeapAllocator<32> >::Add; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 116, here 99)
#include "bst_array.h"

extern "C" unsigned int sub_14038ed90(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
