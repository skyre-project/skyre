// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory, then the destructors of the two base classes; the items need none)
#include "bst_array.h"

extern "C" void sub_14091c560(bst_array::HeapArray<void*>* array) noexcept {
    bst_array::Destroy(array);
}
