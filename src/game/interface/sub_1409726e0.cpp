// name: ~BSTArrayHolder  // src: GUESS (confidence: low) (frees array storage at offset 0, clears member +0x10, then tail-calls a base teardown; destructor-li)
#include "bst_array.h"

extern "C" void sub_1409726e0(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
