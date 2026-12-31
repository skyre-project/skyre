// name: BSTSmallArray::~BSTSmallArray  // src: GUESS (confidence: medium) (frees an owned heap buffer, resets size, tears down inline storage at +0x10, then tail-calls a final)
#include "bst_array.h"

extern "C" void sub_1401aeaa0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
