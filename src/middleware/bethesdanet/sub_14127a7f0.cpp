// name: BSTArray::AddUninitialized<0x20>_14127a7f0  // src: GUESS (confidence: high) (builds a stack BSTArrayAllocatorFunctor {vtbl, owner=a1} and calls BSTArrayBase::AddUninitialized(a1+0x10, &f, *(a1+8), 0x20))
#include "bst_array.h"

extern "C" unsigned int sub_14127a7f0(bst_array::HeapArray<bst_array::Item<0x20>>* array) throw(...) {
    return array->AddUninitialized();
}
