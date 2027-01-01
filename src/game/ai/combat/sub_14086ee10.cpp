// name: BSTArray_ReserveForAdd  // src: GUESS (confidence: medium) (computes size+addCount vs capacity, grows via allocator functor only when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_14086ee10(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
