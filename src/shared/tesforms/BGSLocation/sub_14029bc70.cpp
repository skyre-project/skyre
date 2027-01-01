// name: BSTArray_ReserveForAdd  // src: GUESS (confidence: medium) (computes size+addCount vs capacity at +8, grows via allocator functor on overflow)
#include "bst_array_reserve.h"

extern "C" void sub_14029bc70(bst_array::HeapArray<bst_array::Item<24>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
