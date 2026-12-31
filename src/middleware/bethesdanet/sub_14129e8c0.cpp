// name: BSTArray::AddUninitialized<0x18>  // src: GUESS (confidence: high) (builds a BSTArrayHeapAllocator functor on the stack and forwards to BSTArrayBase::AddUninitialized (cap = *(a1+8), arg = 0x18))
#include "bst_array.h"

extern "C" unsigned int sub_14129e8c0(bst_array::HeapArray<bst_array::Item<0x18>>* array) throw(...) {
    return array->AddUninitialized();
}
