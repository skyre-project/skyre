// name: BSTArray::~BSTArray_140767850  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
#include "bst_array.h"

extern "C" void sub_140767850(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
