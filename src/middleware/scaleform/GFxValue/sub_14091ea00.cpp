// name: BSTArray::AddUninitialized_14091ea00  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
#include "bst_array.h"

extern "C" unsigned int sub_14091ea00(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
