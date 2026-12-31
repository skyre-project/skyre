// name: BSTArray::~BSTArray_141561d10  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
#include "bst_array.h"

extern "C" void sub_141561d10(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
