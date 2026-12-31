// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (releases held data, zeroes size, tears down member at +0x10, then tail-calls a whole-object teardown)
#include "bst_array.h"

extern "C" void sub_1414c67d0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
