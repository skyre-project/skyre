// name: BSTArrayBase::~BSTArrayBase  // src: GUESS (confidence: low) (frees held data and zeroes size, destroys subobject at +0x10, then calls a base-cleanup routine on s)
#include "bst_array.h"

extern "C" void sub_140ffa8c0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
