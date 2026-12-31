// name: BSTArray::AddUninitialized_14091eb80  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
#include "bst_array.h"

extern "C" unsigned int sub_14091eb80(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
