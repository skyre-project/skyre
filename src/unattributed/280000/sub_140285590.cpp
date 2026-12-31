// name: clib::BSTArray::~BSTArray  // src: GUESS (confidence: low) (frees array storage at offset 0, zeroes size, destroys member at +0x10, then tail-calls a base teard)
#include "bst_array.h"

extern "C" void sub_140285590(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
