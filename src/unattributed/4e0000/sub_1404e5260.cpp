// name: BSTArray::ReserveForAppend  // src: GUESS (confidence: medium) (computes size+addCount, grows only if it exceeds capacity, then calls the allocator helper)
#include "bst_array_reserve.h"

extern "C" void sub_1404e5260(bst_array::HeapArray<bst_array::Item<24>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
