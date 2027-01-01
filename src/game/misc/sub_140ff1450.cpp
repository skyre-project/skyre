// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (computes size+count against capacity, then calls a grow routine with a heap allocator functor)
#include "bst_array_reserve.h"

extern "C" void sub_140ff1450(bst_array::HeapArray<bst_array::Item<20>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
