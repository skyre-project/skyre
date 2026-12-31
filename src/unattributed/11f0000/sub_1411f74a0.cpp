// name: BSTArray::~BSTArray_1411f74a0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
#include "bst_array.h"

extern "C" void sub_1411f74a0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
