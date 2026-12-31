// name: BSTArray<u64>::push_back  // src: GUESS (confidence: medium) (grows array via sub_140ce0a20, stores value in new slot)
#include "bst_array.h"

extern "C" unsigned int sub_14062e2e0(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
