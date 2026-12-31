// name: ~BSTArrayHolder  // src: GUESS (confidence: low) (frees a conditional array buffer, then destroys member at +0x10, then tail-calls a base teardown)
#include "bst_array.h"

extern "C" void sub_1405d0140(bst_array::HeapArray<void*>* array) noexcept {
    array->~Array();
}
