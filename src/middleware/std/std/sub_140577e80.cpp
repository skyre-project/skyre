// name: BSTArray::AddUninitialized<8>_140577e80  // src: GUESS (confidence: high) (stack BSTArrayAllocatorFunctor {vtbl, a1}; return BSTArrayBase::AddUninitialized(a1+0x10, &f, a1->cap, 8) under an EH state frame)
#include "bst_array.h"

extern "C" unsigned int sub_140577e80(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
