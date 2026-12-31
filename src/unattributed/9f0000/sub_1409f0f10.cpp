// name: clib::BSTArray<unsigned long long>::push_back  // src: GUESS (confidence: low) (grow call returns slot index, element stored at 8*index)
#include "bst_array.h"

extern "C" unsigned int sub_1409f0f10(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
