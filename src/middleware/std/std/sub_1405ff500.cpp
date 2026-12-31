// name: BSTArray::AddUninitialized<8>_1405ff500  // src: GUESS (confidence: high) (Calls BSTArrayBase::AddUninitialized on the array at a1+0x10 with a stack BSTArrayHeapAllocator functor, cap=a1[+8], arg 8)
#include "bst_array.h"

extern "C" unsigned int sub_1405ff500(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
