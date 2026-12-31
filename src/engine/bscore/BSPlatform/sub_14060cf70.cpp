// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (frees array at +0 if non-null, runs a sub-object cleanup at +0x10, then tail-calls a base routine re)
#include "bst_array.h"

extern "C" void sub_14060cf70(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
