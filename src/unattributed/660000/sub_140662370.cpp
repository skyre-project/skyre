// name: clib::BSTArray<void>::push_back  // src: GUESS (confidence: medium) (push-style store comment)
#include "bst_array.h"

extern "C" unsigned int sub_140662370(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
