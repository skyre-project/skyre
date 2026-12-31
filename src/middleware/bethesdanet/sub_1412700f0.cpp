// name: BSTArray::AddUninitialized<0x20>_1412700f0  // src: GUESS (confidence: high) (BSTArray-style alloc-functor setup, forwards to BSTArrayBase::AddUninitialized(&a1->data, &functor, a1->cap, 0x20))
#include "bst_array.h"

extern "C" unsigned int sub_1412700f0(bst_array::HeapArray<bst_array::Item<0x20>>* array) throw(...) {
    return array->AddUninitialized();
}
