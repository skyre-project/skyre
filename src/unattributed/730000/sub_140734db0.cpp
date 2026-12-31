// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (Frees the heap block, zeroes the size, runs both base destructors; used as element destructor of an array table)
#include "bst_array.h"

extern "C" void sub_140734db0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
