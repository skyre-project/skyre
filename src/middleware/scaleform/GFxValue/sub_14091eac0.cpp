// name: BSTArray::AddUninitialized_14091eac0  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
#include "bst_array.h"

extern "C" unsigned int sub_14091eac0(bst_array::HeapArray<bst_array::Item<0xC>>* array) throw(...) {
    return array->AddUninitialized();
}
