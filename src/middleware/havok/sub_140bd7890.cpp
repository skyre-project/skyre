// name: BSTArray::~BSTArray_140bd7890  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
#include "bst_array.h"

extern "C" void sub_140bd7890(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
