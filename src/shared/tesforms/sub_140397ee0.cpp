// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (frees storage if data is set, zeroes size, runs member teardown at +0x10, then tail-calls a base tea)
#include "bst_array.h"

extern "C" void sub_140397ee0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
