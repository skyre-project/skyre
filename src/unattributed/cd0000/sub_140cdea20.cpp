// name: clib::BSTArray::~BSTArray  // src: GUESS (confidence: low) (conditionally tears down array at offset 0, runs a member teardown at +0x10, then tail-calls a likel)
#include "bst_array.h"

extern "C" void sub_140cdea20(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
