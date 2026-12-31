// name: BSTArray::~BSTArray_14126da60  // src: GUESS (confidence: high) (if *a1 non-null { ed0(a1); a1->[+0x10]=0 }; ca0(a1+0x10); tail-call f30(a1))
#include "bst_array.h"

extern "C" void sub_14126da60(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
