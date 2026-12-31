// name: BSTArray<MovementSampleTrail::Sample>::AddUninitialized  // src: GUESS (confidence: high) (builds BSTArrayAllocatorFunctor on stack and calls BSTArrayBase::AddUninitialized(a1+0x10, &f, a1->cap, 0x34))
#include "bst_array.h"

extern "C" unsigned int sub_1412519c0(bst_array::HeapArray<bst_array::Item<0x34>>* array) throw(...) {
    return array->AddUninitialized();
}
