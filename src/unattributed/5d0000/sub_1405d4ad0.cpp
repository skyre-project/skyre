// name: BSTArray<BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (BSTArray<BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::Add, grow rv6 G1)
#include "bst_array.h"

extern "C" unsigned int sub_1405d4ad0(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
